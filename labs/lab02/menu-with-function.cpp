/*
    Name: Chanakan Kanunghet
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 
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
string input(string prompt); 
int choice;
const double PI {3.14159};
double radius;
double width;
double base;
double height;
double length;
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    do {

        cout << "your choice ";
        cin >> choice; 
        cin.ignore();
        switch (choice)
        {
        case 1:
            radius = stod(input("Enter the radius of the circle: "));
            cout << "Area of the circle: " << areaCircle(radius) << endl;
            break;
            
        case 2:
            length = stod(input("Enter the length of the rectangle: "));
            width = stod(input("Enter the width of the rectangle: "));
            cout << "Area of the rectangle: " << areaRectangle(length,width) << endl;
            break;

        case 3:
            base = stod(input("Enter the base of the triangle: "));
            height = stod(input("Enter the height of the triangle: "));
            cout << "Area of the triangle: " << areaTriangle(base,height) << endl;
            break;

        case 0:
            cout<< "Exiting the program.";
            break;
        default:
            cout << " Invalid choice. Please try again."<< endl;
            break;
        }
        
        

    } while (choice != 0);
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
    
    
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
    return PI * radius * radius;
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    
}
float areaRectangle(double length, double width) {
    return width * length;
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    
}
float areaTriangle(double base, double height) {
    return 0.5 * base * height;
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    
}