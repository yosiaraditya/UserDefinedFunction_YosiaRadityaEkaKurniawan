#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

double circumference(double r) {
    const double pi = 3.1416;
    return 2 * pi * r;
}

double area(double r) {
    const double pi = 3.1416;
    return pi * r * r;
}

int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan titik pusat lingkaran (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Masukkan titik pada lingkaran (x2 y2): ";
    cin >> x2 >> y2;

    double r = radius(x1, y1, x2, y2);
    double d = r * 2;
    double c = circumference(r);
    double a = area(r);

    cout << "\n=== Hasil kalkulasi ===\n";
    cout << "Radius        : " << r << endl;
    cout << "Diameter      : " << d << endl;
    cout << "Circumference : " << c << endl;
    cout << "Area          : " << a << endl;

    return 0;
}
