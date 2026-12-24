/*
    Name: 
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
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
        // task 1 Declare constants named PI to have the same value as in the menuu.py

  const double PI{3.14159};
  // task 2 declare integer variable to store the choice for the menu selection
  int choice;

  // task 3 declare double variables to store radius, length, width, base,
  // height and area of shapes

  double length;
  double radius;
  double width;
  double base;
  double height;
  double area;
  // task 4 Display the menu and get the user's choice, such as in menu.py

  cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit";
  do {
    // cout << "Choose ur choice";
    // cin >> choice;
    choice = stoi(input("\nChoose ur choice"));

    switch (choice) {
    case 1:
      // cout << "Enter the radius of the circle: ";
      // cin >> radius;
      radius= stod(input("Enter the radius of the circle"));
      area = areaCircle(radius);
      cout << "The area of the circle with radius" << radius << "is" << area ;

      break;
    case 2:
      // cout << "Enter the length of the rectangle: ";
      // cin >> length;
      length = stod(input("Enter the leagth of the rectangle: "));
      // cout << "Enter the width of the rectangle: ";
      // cin >> width;
      width = stod(input("Enter the width of the rectangle: "));
      area = areaRectangle(length,width);
      cout << "The area of the rectangle with length" << length << "and width"
           << width << "is" << area;
      break;

    case 3:
      // cout << "Enter the base of the triangle: ";
      // cin >> base;
      base = stod(input("Enter the base of the triangle: "));
      // cout << "Enter the height of the triangle: ";
      // cin >> height;
      height = stod(input("Enter the height of the triangle: "));
      area = areaTriangle(base, height);
      cout << "The area of the triangle with base " << base << "and height"
           << height << "is" << area;
      break;

    case 0:
      cout << "\nExiting the program.";
      break;
    default:
      cout << "\nInvalid choice. Please try again";
      break;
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

    
    const double PI{3.14159};
    float area = PI * radius * radius;
    return area;
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    
    float area = length * width;
    return area;
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle

   float area = 0.5 * base * height;
   return area;
    
}
