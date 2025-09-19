#include <iostream>
using namespace std;
int main() {
    int statusCode;
    switch (statusCode) {
        case 200:
            cout <<"OK"<<endl;
            break;
        case 301:
            cout <<"Permanent Redirect"<<endl;
            break;
        case 302:
            cout <<"Temporary Redirect"<<endl;
            break;
        default:
            cout <<"Error"<<endl;


    }
}