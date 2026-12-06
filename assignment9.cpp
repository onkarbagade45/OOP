#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
protected:
    string make;
    int year;

public:
    Vehicle(const string &vehicleMake, int vehicleYear)
        : make(vehicleMake), year(vehicleYear)
    {
    }

    void displayVehicle() const
    {
        cout << "Make: " << make << endl;
        cout << "Year: " << year << endl;
    }
};

class Car : public Vehicle
{
private:
    int numberOfDoors;

public:
    Car(const string &make, int year, int doors)
        : Vehicle(make, year), numberOfDoors(doors)
    {
    }

    void display() const
    {
        cout << "--- Car ---" << endl;
        displayVehicle();
        cout << "Doors: " << numberOfDoors << endl;
    }
};

class Truck : public Vehicle
{
private:
    double loadCapacity;

public:
    Truck(const string &make, int year, double capacity)
        : Vehicle(make, year), loadCapacity(capacity)
    {
    }

    void display() const
    {
        cout << "--- Truck ---" << endl;
        displayVehicle();
        cout << "Load Capacity: " << loadCapacity << " tonnes" << endl;
    }
};

int main()
{
    Car car("Toyota", 2024, 4);
    Truck truck("Volvo", 2023, 12.5);
    car.display();
    truck.display();
    return 0;
}
