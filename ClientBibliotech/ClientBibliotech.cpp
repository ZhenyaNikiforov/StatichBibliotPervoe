#include <iostream>
#include "StatichBibliotPervoe.h"
using namespace std;

int main()
{
    string name = "";
    Greeter grt;
    cout << "Vvedite kak vas zovut: ";
    cin >> name;
    cout<<grt.greet(name)<<"\n";
    return 0;
}
