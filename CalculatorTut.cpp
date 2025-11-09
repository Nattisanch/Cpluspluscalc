// CalculatorTut.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Calculator.h"

using namespace std;

int main()
{
	double x = 0.0;
	double y = 0.0;
	double result = 0.0;
	char oper = '+';

	cout << "My Calculatore Console App - Nat" << endl << endl;
	cout << "Please do something like -> A+B | A-B | A*B | A/B "
		<< endl;
	Calculator c;
	while (true)
	{
		cin >> x >> oper >> y;
		if (oper == '/' && y == 0)
		{
			cout << "Division by zero is not allowed. Please try again." << endl;
			continue;
		}
		else {
			result = c.Calculate(x, oper, y);
		}
		cout << "The result is: " << result << endl;
	}
	return 0;
}