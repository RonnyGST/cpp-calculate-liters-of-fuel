#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

double CalculateDistance(int time, int velocity){
    double distance = time * velocity;

    return distance;
}

double CalculateFuelConsumption(){
    int timeInHours, velocityInKm;
    double carFuelConsumptionPerKm = 12.0;
    
    cin >> timeInHours;
    cin >> velocityInKm;
    
    double fuelConsumption = CalculateDistance(timeInHours, velocityInKm)/carFuelConsumptionPerKm;

    cout << fixed << setprecision(3) << fuelConsumption << endl;

    return fuelConsumption;
}


int main() {
    CalculateFuelConsumption();
    return 0;
}