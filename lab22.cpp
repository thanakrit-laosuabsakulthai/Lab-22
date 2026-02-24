#include<iostream>
#include<cmath>
using namespace std;

class ComplexNumber{				
	public:
		double real;
		double imag;
		ComplexNumber(double,double);
		ComplexNumber operator+(const ComplexNumber &);
		ComplexNumber operator-(const ComplexNumber &);
		ComplexNumber operator*(const ComplexNumber &);
		ComplexNumber operator/(const ComplexNumber &);
		bool operator==(const ComplexNumber &);
		double abs();
		double angle();
		
		ComplexNumber operator+(double);
		ComplexNumber operator-(double);	
		ComplexNumber operator*(double);
		ComplexNumber operator/(double);
		bool operator==(double);
};

ComplexNumber::ComplexNumber(double x = 0,double y = 0){
	real = x; imag = y;
}

ComplexNumber ComplexNumber::operator+(const ComplexNumber &c){
	return ComplexNumber(real+c.real,imag+c.imag);
}

ComplexNumber ComplexNumber::operator-(const ComplexNumber &c){
	return ComplexNumber(real-c.real,imag-c.imag);
}

//Write your code here

ComplexNumber ComplexNumber::operator*(const ComplexNumber &c){
	double real_part = real*c.real - imag*c.imag;
	double imag_part = real*c.imag + imag*c.real;
	return ComplexNumber(real_part,imag_part);
}
ComplexNumber ComplexNumber::operator/(const ComplexNumber &c){
	double conjugatation = c.real*c.real+c.imag*c.imag;
	double real_part = (real*c.real + imag*c.imag)/conjugatation;
	double imag_part = (imag*c.real - real*c.imag)/conjugatation;
	return ComplexNumber(real_part,imag_part);
}
bool ComplexNumber::operator==(const ComplexNumber &c){
	return (real == c.real) && (imag == c.imag);
}

double ComplexNumber::abs(){
	return sqrt(real*real + imag*imag);
}
// in degrees
double ComplexNumber::angle(){
	double angle_in_radian = atan2(imag,real);
	double angle_in_degree = angle_in_radian*180/M_PI;
	return angle_in_degree;
}

ComplexNumber ComplexNumber::operator+(double x){
	return ComplexNumber(real+x,imag);
}
ComplexNumber ComplexNumber::operator-(double x){
	return ComplexNumber(real-x,imag);
}
ComplexNumber ComplexNumber::operator*(double x){
	return ComplexNumber(real*x,imag*x);
}
ComplexNumber ComplexNumber::operator/(double x){
	return ComplexNumber(real/x,imag/x);
}
bool ComplexNumber::operator==(double x){
	return (real == x) && (imag == 0);
}

ComplexNumber operator+(double x,const ComplexNumber &c){
	return ComplexNumber(x+c.real,c.imag);
}
ComplexNumber operator-(double x,const ComplexNumber &c){
	return ComplexNumber(x-c.real,-c.imag);
}
ComplexNumber operator*(double x,const ComplexNumber &c){
	return ComplexNumber(x*c.real,x*c.imag);
}
ComplexNumber operator/(double x,const ComplexNumber &c){
	double conjugatation = c.real*c.real+c.imag*c.imag;
	double real_part = (x*c.real)/conjugatation;
	double imag_part = (-x*c.imag)/conjugatation;
	return ComplexNumber(real_part,imag_part);
}
bool operator==(double x,const ComplexNumber &c){
	return (x == c.real) && (0 == c.imag);
}

ostream& operator<<(ostream &os,const ComplexNumber &c){
	if(c.imag == 0) return os << c.real;
	else if(c.real == 0) return os << c.imag << "i";
	else if(c.imag > 0) return os << c.real << "+" << c.imag << "i";
	else return os << c.real << c.imag << "i";
}


int main(){
	ComplexNumber a(1.5,2),b(3.2,-2.5),c(-1,1.2);	
	cout << a << "\n";
	cout << b << "\n";
	cout << c << "\n";
	cout << a+2.5 << "\n";
	cout << 2.5+a << "\n";
	cout << a-1.5 << "\n";
	cout << 1.5-a << "\n";
	cout << b+ComplexNumber(0,2.5) << "\n";
	cout << c-c << "\n";
	cout << "-----------------------------------\n";
	
	ComplexNumber d = (a+b)/c;
	ComplexNumber e = b/(a-c);
	cout << d << "\n";
	cout << e << "\n";
	cout << c*2 << "\n";
	cout << 0.5*c << "\n";
	cout << 1/c << "\n";
	cout << "-----------------------------------\n";
	
	cout << ComplexNumber(1,1).abs() << "\n";
	cout << ComplexNumber(-1,1).abs() << "\n";
	cout << ComplexNumber(1.5,2.4).abs() << "\n";
	cout << ComplexNumber(3,4).abs() << "\n";
	cout << ComplexNumber(69,-9).abs() << "\n";		
	cout << "-----------------------------------\n";	
	
	cout << ComplexNumber(1,1).angle() << "\n";
	cout << ComplexNumber(-1,1).angle() << "\n";
	cout << ComplexNumber(-1,-1).angle() << "\n";
	cout << ComplexNumber(1,-1).angle() << "\n";
	cout << ComplexNumber(5,2).angle() << "\n";
	cout << "-----------------------------------\n";
	
	cout << (ComplexNumber(1,1) == ComplexNumber(1,2)) << "\n";
	cout << (ComplexNumber(1,1) == 1) << "\n";
	cout << (0 == ComplexNumber()) << "\n";
}
