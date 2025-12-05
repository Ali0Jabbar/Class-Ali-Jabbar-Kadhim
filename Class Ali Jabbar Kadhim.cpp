#include <iostream>
using namespace std;

class Vehicle {
public:
    string type;

    void setType(string t) {
        type = t;
    }

    void showType() {
        cout << "Vehicle Type: " << type << endl;
    }
};

class Car : public Vehicle {
public:
    string color;

    void setColor(string c) {
        color = c;
    }

    void showColor() {
        cout << "Color: " << color << endl;
    }
};

class SportsCar : public Car {
public:
    int maxSpeed;

    void setMaxSpeed(int s) {
        maxSpeed = s;
    }

    void showMaxSpeed() {
        cout << "Max Speed: " << maxSpeed << " km/h" << endl;
    }
};

int main() {
    SportsCar sc;

    sc.setType("Sports Vehicle");
    sc.setColor("Red");
    sc.setMaxSpeed(320);

    sc.showType();
    sc.showColor();
    sc.showMaxSpeed();

    return 0;
}
