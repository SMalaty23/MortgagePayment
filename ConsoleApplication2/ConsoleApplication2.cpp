/*
Program Name:Monthly Payment
Porgrammer:Samer Malaty
Date:2/21/2026
Version 1.0
We want to create a monthy payment class to calculate loans
and add constructions getter and setter with the ability to enter in loan
and interest amount
*/
#include <iostream>
#include<iomanip>
#include <cmath>
using namespace std;
class mortgagepayment {
public:
	double monthlyPayment,
		principal,
		rate,
		term;
	mortgagepayment() { //default values for mortgage
		monthlyPayment = 0.0;
		principal = 0.0;
		rate = 0.0;
		term = 0.0;
	}
	mortgagepayment(double monthlyinput, double principalinput, double
		rateinput, double terminput) { //inputs needed to calulate payment
		monthlyPayment = monthlyinput;
		principal = principalinput;
		rate = rateinput;
		term = terminput;
	}
	double getMonthlyPayment() { //return monthlypayment
		return monthlyPayment;
	}
	double getPrincipal() { //returns principal
		return principal;
	}
	double getRate() { //returns rate
		return rate;
	}
	double getTerm() { //returns term
		return term;
	}
	void setmonthlyPayment() { //asks user to set a monthlyPayment
		cout << "What is your monthly payment for the mortgage: ";
			cin >> monthlyPayment;
		while (monthlyPayment <= 0) {
			cout << "Monthly payment cannot be negative please enter a valid number : ";
				cin >> monthlyPayment;
		}
	}
	void setPrincipal() { //ask user to set a principal amount
		cout << "Please enter your pirncipal amount: ";
		cin >> principal;
		while (principal <= 0) {
			cout << "Principal cannot be negative please enter a valid number : ";
				cin >> principal;
		}
	}
	void setRate() { // ask user to set a rate
		cout << "Please enter your mortgage rate as a whole number: "; cin >> rate; 
			while (rate <= 0) {
				cout << "Rate cannot be negative please enter a valid number : ";
					cin >> rate;
			}
	}
	void setTerm() { // ask user to set a term
		cout << " Please enter your mortgage term: ";
		cin >> term;
		while (term <= 0) {
			cout << "Term cannot be negative please enter a valid number : ";
				cin >> term;
		}
	}
	double calculatemortgagePayment() { //calculates mortgage payments and outputs
			double r = rate / 1200.0;
		double t = term * 12.0;
		double MortgagePayment = (principal * r) / (1.0 - pow(1.0
			+ r, -t));
		return MortgagePayment;
	}
};
//driver for class
int main() {
	cout << "This program was designed to help calcuate mortgage payments using information given by you : " << endl;
	mortgagepayment mp;
	mp.setPrincipal();
	mp.setRate();
	mp.setTerm();
	double payment = mp.calculatemortgagePayment();
	cout << fixed << setprecision(2);
	cout << "\nYour monthly payment is: $" << payment << endl;
	return 0;
}