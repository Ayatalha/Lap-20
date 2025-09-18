// Lap 20-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//The sum of the first 10 numbers by loop

#include <iostream>
using namespace std;

int main()
{ 
	int sum=0;
	for (int i = 1; i <= 10; i++) {
		 sum += i;
		
   }
	cout <<"The sum of the first 10 numbers is:"<< sum;
	return 0;
}

