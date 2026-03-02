#include "oops.hpp"
#include <iostream>
using namespace std;

int get_valid_integer(int lower, int upper, string prompt, string error_message) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (value < lower || value > upper) {
            cout << error_message << endl;
        }
        else {
            return value;
        }
    }
}