#include <iostream>

using namespace std;

int main()
{
    cout << "Hello World\n";

    for (int i = 0; i < 10; i++)
    {
        cout << "this line will repeat until the digit after this statement is 10: " << i + 1 << endl;
    }

    return 0;
}