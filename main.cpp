#include <iostream>
#include "template.h"

using namespace std;

int main() {
    cout << "Hello, World!" << endl;
//    int i = 10, j = 12;
//    cout << i << " " << j << endl;

    Generic<int> intObj(42);
    
    cout << "Value: " << intObj.getValue() << endl; 

    return 0;
}

