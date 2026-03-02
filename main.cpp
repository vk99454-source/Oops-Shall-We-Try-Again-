#include <iostream>

#include "src/oops.hpp"
using namespace std;
int main() {
int result;
    result = get_valid_integer(0, 100, "Please enter a value: ", "Your value is invalid");
    cout << endl;
    cout << "The value chosen by the user is " << result << endl;
    return 0;
}
