/*
filename: practice.cpp
programmer: cole fischbach
date:9/18/2025
purpose:A car holds 15 gallons of gasoline and can travel 375 miles before refueling. Write a pre calculates the number of miles per gallon the car gets. Display the result on the screen.
Hint: Use the following formula to calculate miles per gallon (MPG):
MPG - Miles Driven/Gallons of Gas Used
*/


#include <iostream>
using namespace std;




int main() {


	const int gallons = 15 ;
	const int miles = 375;
	double mpg;

	mpg = static_cast <double> (miles) / gallons;

	cout << "The car gets " << mpg << " miles per gallon " << endl;




	return 0;
}