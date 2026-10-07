#include<iostream>
using namespace std;
class Employee {
public:
	virtual double calculateSalary() = 0;
};


class FullTimeEmployee :public Employee {
	double salary;
public:
	FullTimeEmployee(double s) {
		salary = s;
	}

	double calculateSalary() {
		return salary;
	}
};

class PartTimeEmployee :public Employee {
	double hoursWorked;
	double hourlyRate;

public:
	PartTimeEmployee(double hW,double hR) {
		hoursWorked = hW;
		hourlyRate = hR;

	}

	double calculateSalary() {
		return hoursWorked * hourlyRate;
	}
};




int main() {
	double salary;
	cout << "Enter salary of full time employee " << endl;
	cin >> salary;
	double hoursWorked;
	cout << "Enter working hours of part time employee " << endl;
	cin >> hoursWorked; 
	double hourlyRate;
	cout << "Enter hourly rate  of part time employee " << endl;
	cin >> hourlyRate;


	FullTimeEmployee fte1(salary);

	cout<<"Salary of full time employee is "<<fte1.calculateSalary()<<endl;

	PartTimeEmployee pte1(hoursWorked, hourlyRate);


	cout << "Salary of part time employee is " << pte1.calculateSalary()<<endl;



	return 0;
}