#include <iostream>
#include <cmath>

using namespace std;


class classIllusFriend {
private:
    int x;

public:
   
    friend void two(classIllusFriend cIFObject);

    void setx(int a) {
        x = a;
    }

    void print() {
        cout << "x = " << x << endl;
    }
};


void two(classIllusFriend cIFObject) {
    classIllusFriend localTwoObject;
    localTwoObject.x = 45;
    localTwoObject.print();

    cout << "Line 5: In Friend Function two "
         << "accessing private member variable "
         << "x = " << localTwoObject.x
         << endl;

    cIFObject.x = 88;
    cIFObject.print();

    cout << "Line 8: In Friend Function two "
         << "accessing private member variable "
         << "x = " << cIFObject.x << endl;
}

int main() {
    classIllusFriend aObject;
    aObject.setx(32);
    
    two(aObject); 

    return 0;
}