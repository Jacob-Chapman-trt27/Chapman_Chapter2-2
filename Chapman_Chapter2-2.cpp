/*
Code File Name: Chapman_Chapter2-2.cpp

Programmer: Jacob Chapman

Due Date: 02/15/26

Requirements: Write a program that calculates and displays the number of miles per gallon a car gets.
*/

#include <iostream>
using namespace std;

int main()
{
    int totalGallons;
    totalGallons = 15;
    int distance;
    distance = 375;
    int fuelEfficiency;

    fuelEfficiency = distance / totalGallons;

    cout << "The car gets " << fuelEfficiency << " miles per gallon.";
}

