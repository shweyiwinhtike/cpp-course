/*
    Name: Shwe Yi Win Htike
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 24 December 2026
*/
#include <iostream>
using namespace std;

int main() {
    // task 1 Declare constants named PI to have the same value as in the menuu.py
    const double PI = 3.14159;

    // task 2 declare integer variable to store the choice for the menu selection
    int choice;

    // task 3 declare double variables to store radius, length, width, base, height and area of shapes
    double radius, length, width, base, height, area;


    // task 4 Display the menu and get the user's choice, such as in menu.py 
    do{
        cout << "\n1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "0. Exit" << endl;

        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter the radius of the circle: ";
                cin >> radius;

                area = PI * radius * radius;

                cout << "The area of the circle with radius " << radius << " is " << area << endl;
                break;

            case 2:
                cout << "Enter the length: ";
                cin >> length;

                cout << "Enter the width: ";
                cin >> width;

                area = length * width;

                cout << "The area of the rectangle is " << area << endl;
                break;

            case 3:
                cout << "Enter the base: ";
                cin >> base;

                cout << "Enter the height: ";
                cin >> height;

                area = (base * height) / 2;

                cout << "The area of the triangle is " << area << endl;
                break;

            case 0:
                cout << "Exiting the program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 0);
  
    return 0;
}