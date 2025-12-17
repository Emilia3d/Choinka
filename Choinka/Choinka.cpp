#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Podaj n: " << endl;
    cin >> n;

    for (int segm = 1; segm <= n; segm++) {
        for (int i = 1; i <= n; i++)
        {
            for (int s = n-1; s >=0; s--)
            {
                cout << " ";
            }
            for (int g = 1; g <= i * 2 - 1; g++)
            {
                cout << "*";
            }
            cout << endl;
        }
        segm++;
        n++;
    }
    return 0;
}
