// RectangleProperties.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

void getLength_Width(int& length, int& width)
{
    cout << "Enter Length: ";
    cin >> length;
    if (length <= 0) {
        cout << "Length must be positive." << endl;
		getLength_Width(length, width);
    }
    cout << "Enter Width: ";
    cin >> width;
    if (width <= 0) {
        cout << "Width must be positive." << endl;
		getLength_Width(length, width);
    }
}

double calcPerimeter(int& length, int& width)
{
    return (2 * length) + (2 * width);
}

double calcArea(int& length, int& width)
{
    return length * width;
}

void displayProperties(double perimeter, double area)
{
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;
}

int main()
{
    int length, width, end = 1;
    while (end != 0) {
        getLength_Width(length, width);
        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);
        displayProperties(perimeter, area);
        cout << "Enter 0 to end or any other number to continue: ";
        cin >> end;
    }
    return 0;
}
