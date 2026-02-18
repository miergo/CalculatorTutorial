// CalculatorTutorial.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Calculator.h"

using namespace std;

int main()
{	
	double a = 0.0;
	double b = 0.0;
	double result = 0.0;
	char oper = '+';



    cout << "Calculator Console Application\n\n";
	cout << "Please enter the operation to perform.Format: a+b | a-b | a*b | a/b\n";
	
	Calculator c;
	while (true)
	{

		cin >> a >> oper >> b;
		if (oper == '/' && b == 0) 
		{
			cout << "Math Error: Your are dividing a number by zero\n\n";
			cout << "Please provide input: " << endl;
			continue;
		}




		result = c.Calculate(a, oper, b);
		cout << "Result Of " << a << oper << b <<" is: " << result << "\n\n";

	
	}



	return 0;
}




