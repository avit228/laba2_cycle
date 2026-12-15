/***************************************
 * Автор витвинова альвина             *
 * Задание циклы с пред и постусловием *
 * Вариант 1                           *
 **************************************/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    constexpr double gravity = 9.8;
    const double mass = 75.0;
    const double dragCoefficient = 8.0;
    const double firstStep = 0.25;
    const double secondStep = 1.0;
    const double start = 0.0;
    const double changePoint = 1.0;
    const double finish = 5.0;

    const double characteristicSpeed = sqrt(gravity * mass / dragCoefficient);
    const double rateFactor = sqrt(gravity * dragCoefficient / mass);

    int stepIndex = 0;
    double argument = start;
    double result = 0.0;

    cout << fixed << setprecision(6);

    do {
        result = characteristicSpeed * tanh(argument * rateFactor);
        cout << argument << " " << result << "\n";
        ++stepIndex;
        argument = start + stepIndex * firstStep;
    } while (argument <= changePoint);

    stepIndex = 1;
    argument = changePoint + stepIndex * secondStep;
    while (argument <= finish) {
        result = characteristicSpeed * tanh(argument * rateFactor);
        cout << argument << " " << result << "\n";
        ++stepIndex;
        argument = changePoint + stepIndex * secondStep;
    }

    return 0;
}