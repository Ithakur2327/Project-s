#include <iostream>
using namespace std;

int main() {
    int inWalls, exWalls;
    cin >> inWalls;
    cin >> exWalls;

    double area, totalCost = 0;
    for (int i = 0; i<inWalls; i++) {
        cin >> area;
        totalCost += area*18;
    }

    for (int i = 0; i<exWalls; i++) {
        cin >> area;
        totalCost += area*12;
    }
    cout << totalCost;
    return 0;
}