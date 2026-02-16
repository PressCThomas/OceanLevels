/*
Program 2-1
Filename: OceanLevels.cpp
Date: 02/15/2026
Programmer: Thomas Pressey

Requirements: Creating a program that shows the ocean levels rising over the course of 5, 7, and 10 yeara.

Step 1: Assuming that the levels rise 1.5 millimeters per year, establish that as a constant double variable

Step 2: Create the equations to find out the amount of which everything is rising.

Step 3: Display the results to the user.
*/

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
 //Establishing the constant variable for the rising ocean levels
	const double risingRate = 1.5;
	double level5, level7, level10 ;

// Expressions or Calculations for levels 5, 7, and 10 years
	level5 = risingRate * 5;

	level7 = risingRate * 7;

	level10 = risingRate * 10;

//Displaying the results to the user
	cout << " Ocean levels are rising at a rate of " << risingRate << " millimeters per year." << endl;
	cout << " In 5 years, the ocean levels will have risen " << level5 << " millimeters." << endl;
	cout << " In 7 years, the ocean levels will have risen " << level7 << " millimeters." << endl;
	cout << " In 10 years, the ocean levels will have risen " << level10 << " millimeters." << endl;

	return 0;















}


