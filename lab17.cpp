
#include <cmath>
#include <iostream>
#include <locale>
#include <string>

constexpr double PI = 3.14159265358979323846;

class Point {
protected:
    double x;
    double y;

public:
    Point(double xCoord = 0.0, double yCoord = 0.0) : x(xCoord), y(yCoord) {
        std::cout << "Point created.\n";
    }

    virtual ~Point() {
        std::cout << "Point destroyed.\n";
    }

    virtual void print() const {
        std::cout << "Point: (" << x << ", " << y << ")\n";
    }
};

class Circle : public Point {
protected:
    double radius;

public:
    Circle(double xCoord, double yCoord, double r) : Point(xCoord, yCoord), radius(r) {
        std::cout << "Circle created.\n";
    }

    ~Circle() override {
        std::cout << "Circle destroyed.\n";
    }

    double area() const {
        return PI * radius * radius;
    }

    void print() const override {
        std::cout << "Circle: center (" << x << ", " << y << "), radius = " << radius
            << ", area = " << area() << '\n';
    }
};

class Ring : public Circle {
private:
    double innerRadius;

public:
    Ring(double xCoord, double yCoord, double outerR, double innerR)
        : Circle(xCoord, yCoord, outerR), innerRadius(innerR) {
        std::cout << "Ring created.\n";
    }

    ~Ring() override {
        std::cout << "Ring destroyed.\n";
    }

    double area() const {
        return PI * (radius * radius - innerRadius * innerRadius);
    }

    void print() const override {
        std::cout << "Ring: center (" << x << ", " << y << "), outer radius = "
            << radius << ", inner radius = " << innerRadius
            << ", area = " << area() << '\n';
    }
};

class Ellipse : public Point {
private:
    double semiMajorAxis;
    double semiMinorAxis;

public:
    Ellipse(double xCoord, double yCoord, double a, double b)
        : Point(xCoord, yCoord), semiMajorAxis(a), semiMinorAxis(b) {
        std::cout << "Ellipse created.\n";
    }

    ~Ellipse() override {
        std::cout << "Ellipse destroyed.\n";
    }

    double area() const {
        return PI * semiMajorAxis * semiMinorAxis;
    }

    void print() const override {
        std::cout << "Ellipse: center (" << x << ", " << y << "), semi-axis a = "
            << semiMajorAxis << ", semi-axis b = " << semiMinorAxis
            << ", area = " << area() << '\n';
    }
};

int main() {
    std::setlocale(LC_ALL, "");

    std::cout << "Demonstration of class work:\n\n";

    Point point(1.0, 2.0);
    point.print();
    std::cout << '\n';

    Circle circle(3.0, 4.0, 5.0);
    circle.print();
    std::cout << '\n';

    Ring ring(0.0, 0.0, 6.0, 2.0);
    ring.print();
    std::cout << '\n';

    Ellipse ellipse(2.5, 1.5, 7.0, 3.0);
    ellipse.print();
    std::cout << '\n';

    std::cout << "Separate call to area functions:\n";
    std::cout << "Area of ​​a circle = " << circle.area() << '\n';
    std::cout << "Ring area = " << ring.area() << '\n';
    std::cout << "Ellipse area = " << ellipse.area() << '\n';

    return 0;
}
