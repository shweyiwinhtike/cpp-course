/*
    Name: Shwe Yi Win Htike
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24 December 2026
*/ 
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;

//function declarations
double PI = 3.14159;
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
    
    int choice;
    double radius, length, width, base, height;

    do {
        cout << "\n1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "0. Exit" << endl;

        choice = stoi(input("Your choice: "));

        switch (choice) {

            case 1:
                radius = stod(input("Enter the radius: "));

                cout << "Area = " << areaCircle(radius) << endl;
                break;

            case 2:
                length = stod(input("Enter the length: "));
                width = stod(input("Enter the width: "));

                cout << "Area = " << areaRectangle(length, width) << endl;
                break;

            case 3:
                base = stod(input("Enter the base: "));
                height = stod(input("Enter the height: "));

                cout << "Area = " << areaTriangle(base, height) << endl;
                break;

            case 0:
                cout << "Exiting the program." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while (choice != 0);

    return 0;
}


string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
    string value;
    cout << prompt;
    getline(cin, value); // Get the input from the user as a string
    return value;
}



float areaCircle(double radius) {
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    return PI * radius * radius;
    
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    return length * width; 
    
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    return 0.5 * base * height;
    
}