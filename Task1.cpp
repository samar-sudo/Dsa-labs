#include<iostream>
using namespace std;
class Shape {
public:
	virtual double area() = 0;
};
class Circle :public Shape {
	double radius;
public:
	Circle(double r) {
		radius = r;
	}
	double area() {
		return 3.14 * radius * radius;
	}
};
class Rectangle :public Shape {
	double length;
	double width;
public:
	Rectangle(double l ,double w) {
		length = l;
		width = w;
	}
	double area() {
		return length*width;
	}
};
int main() {
	double radius;
	cout << "Enter radius of circle " << endl;
	cin >> radius;

	double length;
	cout << "Enter length of rectangle " << endl;
	cin >> length;

	double width;
	cout << "Enter width of rectangle " << endl;
	cin >> width;

	Circle c1(radius);
	cout<<"Area of circle is "<<c1.area()<<endl;
	Rectangle r1(length,width);
	cout << "Area of rectangle is " << r1.area()<<endl;

	return 0;
}