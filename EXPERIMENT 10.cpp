
#include <iostream>
using namespace std;

// Single Inheritance
class Person {
public:
    string name;
    int age;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person {
public:
    int rollNo;

    void getStudent() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void displayStudent() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};

// Multilevel Inheritance
class Vehicle {
public:
    string brand;

    void getVehicle() {
        cout << "\nEnter vehicle brand: ";
        cin >> brand;
    }
};

class Car : public Vehicle 
{
public:
    int speed;

    void getCar() 
    {
        cout << "Enter car speed: ";
        cin >> speed;
    }
};

class ElectricCar : public Car
 {
public:
    int battery;

    void getElectricCar() {
        cout << "Enter battery capacity: ";
        cin >> battery;
    }

    void displayCar() {
        cout << "\n--- Electric Car Details ---" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Battery: " << battery << " kWh" << endl;
    }
};

int main() {
    // Single Inheritance
    Student s;
    s.getPerson();
    s.getStudent();
    s.displayStudent();

    // Multilevel Inheritance
    ElectricCar e;
    e.getVehicle();
    e.getCar();
    e.getElectricCar();
    e.displayCar();

    return 0;
}
