#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k, N, i;
    double S;

    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    S = 0;
    i = k;
    while (i <= 19)
    {
        S += sqrt(sin(i) * sin(i) + cos((double)N / i) * cos((double)N / i));
        i++;
    }
    cout << "while: S = " << S << endl;

    S = 0;
    i = k;
    do {
        S += sqrt(sin(i) * sin(i) + cos((double)N / i) * cos((double)N / i));
        i++;
    } while (i <= 19);
    cout << "do-while: S = " << S << endl;

    S = 0;
    for (i = k; i <= 19; i++)
    {
        S += sqrt(sin(i) * sin(i) + cos((double)N / i) * cos((double)N / i));
    }
    cout << "for++: S = " << S << endl;

    S = 0;
    for (i = 19; i >= k; i--)
    {
        S += sqrt(sin(i) * sin(i) + cos((double)N / i) * cos((double)N / i));
    }
    cout << "for--: S = " << S << endl;

    return 0;
}



