#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

int main () {
    cout << "Farenheit to Celsius Converter (v1)" << endl;
    cout << "Type in a Farenheit Value to convert to Celsius." << endl;

    double F;

    cin >> F;
    // c° = (F-32)*(5/9)
    cout << F <<" Farenheit to Celsius = " << ((F-32)*5)/9 << endl;
    cout << "App closing in 15 second " <<endl;
    std::this_thread::sleep_for(std::chrono::seconds(13));
    cout << "Closing app..." ;
    std::this_thread::sleep_for(std::chrono::seconds(2));
    return 0;
}