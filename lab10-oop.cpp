// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length, width;

// public:
//     // Constructor
//     Rectangle(int a, int b) {
//         length = a;
//         width = b;
//     }

//     // Method to calculate area
//     int area() {
//         return length * width;
//     }
// };

// int main() {
//     Rectangle r(4, 5);

//     cout << "Area of Rectangle = " << r.area();

//     return 0;
// }


//                                     // TASK_02

// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length, width;

// public:
//     Rectangle(int a, int b) {
//         length = a;
//         width = b;
//     }

//     int area() {
//         return length * width;
//     }

//     int perimeter() {
//         return 2 * (length + width);
//     }
// };

// int main() {
//     Rectangle r(4, 5);

//     cout << "Area of Rectangle = " << r.area() << endl;
//     cout << "Perimeter of Rectangle = " << r.perimeter() << endl;

//     return 0;
// }



//                             //  TASK_04

// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length, width;

// public:
//     Rectangle(int a, int b) {
//         length = a;
//         width = b;
//     }

//     int area() {
//         return length * width;
//     }

//     int perimeter() {
//         return 2 * (length + width);
//     }
// };

// int main() {
//     int l, w;

//     cout << "Enter rectangle length: ";
//     cin >> l;

//     cout << "Enter rectangle width: ";
//     cin >> w;

//     Rectangle r(l, w);

//     cout << "\nArea = " << r.area() << endl;
//     cout << "Perimeter = " << r.perimeter() << endl;

//     return 0;
// }


//                     //  Task_05

// #include <iostream>
// using namespace std;

// class Square {
// private:
//     int side;

// public:
//     Square(int s) {
//         side = s;
//     }

//     int area() {
//         return side * side;
//     }
// };

// int main() {
//     Square s(5);

//     cout << "Area of Square = " << s.area() << endl;

//     return 0;
// }


//                         //    Task_06

// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length, width;

// public:
//     Rectangle(int l, int w) {
//         length = l;
//         width = w;
//     }

//     int area() {
//         return length * width;
//     }
// };

// int main() {
//     Rectangle r1(5, 4);
//     Rectangle r2(6, 3);

//     cout << "Area of Rectangle 1 = " << r1.area() << endl;
//     cout << "Area of Rectangle 2 = " << r2.area() << endl;

//     if (r1.area() > r2.area()) {
//         cout << "Rectangle 1 has the bigger area." << endl;
//     }
//     else if (r2.area() > r1.area()) {
//         cout << "Rectangle 2 has the bigger area." << endl;
//     }
//     else {
//         cout << "Both rectangles have equal areas." << endl;
//     }

//     return 0;
// }



//                     //    Task_07

// #include <iostream>
// #include <string>
// using namespace std;

// class Student {
// private:
//     string name;
//     int rollNumber;
//     float marks;

// public:
//     Student(string n, int r, float m) {
//         name = n;
//         rollNumber = r;
//         marks = m;
//     }

//     void display() {
//         cout << "Student Name: " << name << endl;
//         cout << "Roll Number: " << rollNumber << endl;
//         cout << "Marks: " << marks << endl;
//     }
// };

// int main() {
//     Student s1("Ameer Talha", 25400, 85.5);

//     s1.display();

//     return 0;
// }


//                         // Task_08

// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length, width;

// public:
//     Rectangle(int l, int w) {
//         length = l;
//         width = w;
//     }

//     void displayArea() {
//         cout << "Area of Rectangle = " << length * width << endl;
//     }
// };

// int main() {
//     Rectangle r(6, 4);

//     r.displayArea();

//     return 0;
// }


//                                 //   Task_09

// #include <iostream>
// #include <string>
// using namespace std;

// class Car {
// private:
//     string brand;
//     string model;
//     int year;

// public:
//     Car(string b, string m, int y) {
//         brand = b;
//         model = m;
//         year = y;
//     }

//     void display() {
//         cout << "Car Brand: " << brand << endl;
//         cout << "Car Model: " << model << endl;
//         cout << "Manufacturing Year: " << year << endl;
//     }
// };

// int main() {
//     Car c1("Toyota", "Corolla", 2022);

//     c1.display();

//     return 0;
// }


                            //    Task_10

#include <iostream>
using namespace std;

class Calculator {
private:
    int num1, num2;

public:
    Calculator(int a, int b) {
        num1 = a;
        num2 = b;
    }

    int add() {
        return num1 + num2;
    }

    int subtract() {
        return num1 - num2;
    }
};

int main() {
    Calculator c(20, 10);

    cout << "Addition = " << c.add() << endl;
    cout << "Subtraction = " << c.subtract() << endl;

    return 0;
}



