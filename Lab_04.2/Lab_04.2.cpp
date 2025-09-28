#include <iostream>
#include <cmath>
#include <iomanip> 

using namespace std;

int main()
{
    double x, X_start, X_end, dX, A, B, y;

    cout << "Enter X_start (xp): ";
    cin >> X_start;
    cout << "Enter X_end (xk): ";
    cin >> X_end;
    cout << "Enter dX (dx): ";
    cin >> dX;

    cout << fixed;

    cout << "-----------------------------------" << endl;
    cout << "|" << setw(10) << "X" << " |"
        << setw(18) << "Y" << " |" << endl;
    cout << "-----------------------------------" << endl;

    x = X_start;
    while (x <= X_end)
    {
       
        if (x == -1) {
            cout << "|" << setw(10) << setprecision(5) << x
                << " |" << setw(18) << "UNDEFINED"
                << " |" << endl;
            x += dX;
            continue;
        }
        A = 2 + 1 / abs(1 + x);

        if (x < 1) {
            B = sqrt(abs(cos(x)) + 13);
        }
        else if (x <= 5) {
            double arg = (4 + x) / sqrt(2);

            if (sin(arg) == 0) {
                cout << "|" << setw(10) << setprecision(5) << x
                    << " |" << setw(18) << "UNDEFINED"
                    << " |" << endl;
                x += dX;
                continue;
            }
            B = 3 + cos(arg) / sin(arg);
        }
        else { 
            B = 8 + 0.7 * x;
        }

        y = A - B;

        cout << "|" << setw(10) << setprecision(5) << x
            << " |" << setw(18) << setprecision(10) << y
            << " |" << endl;

        x += dX;
    }

    cout << "-----------------------------------" << endl;

    return 0;
}