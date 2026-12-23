


/*
 * Name       : MUHAMMAD Salman Shahbaz
 * Reg No     : L1S26BSCS0166
 * Assignment : 03 - Pointers
 * Question   : Q2 fuel trip planner
 */

#include <iostream>
using namespace std;
void tripPlan(int distance, int mileage, int tank, int* litres, int* stops) {
    *litres = (distance + mileage - 1) / mileage;
    *stops = (*litres - 1) / tank;
}

int tripCost(const int* litres, int price) {
    return *litres * price;
}

int main() {
    int distance, mileage, tank, price;
    cout << "Enter distance, mileage, tank size and fuel price: ";

    if (!(cin >> distance >> mileage >> tank >> price) ||
        distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    int litres, stops;

    tripPlan(distance, mileage, tank, &litres, &stops);
    cout << "One way" << endl;
    cout << "Litres needed: " << litres << endl;
    cout << "Refuel stops: " << stops << endl;
    cout << "Fuel cost: " << tripCost(&litres, price) << endl;

    tripPlan(2 * distance, mileage, tank, &litres, &stops);
    cout << "Round trip" << endl;
    cout << "Litres needed: " << litres << endl;
    cout << "Refuel stops: " << stops << endl;
    cout << "Fuel cost: " << tripCost(&litres, price) << endl;
    return 0;
}

