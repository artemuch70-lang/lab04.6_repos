// Лабораторна робота №4.6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double P, S;
    int k, i;

    P = 1;
    k = 1;
    while (k <= 15)
    {
        S = 0;
        i = 1;
        while (i <= k)
        {
            S += cos(i + k);
            i++;
        }
        P *= pow((1 + S), 2);
        k++;
    }
    cout << P << endl;

    P = 1;
    k = 1;
    do {
        S = 0;
        i = 1;
        do {
            S += cos(i + k);
            i++;
        } while (i <= k);
        P *= pow((1 + S), 2);
        k++;
    } while (k <= 15);
    cout << P << endl;

    P = 1;
    for (k = 1; k <= 15; k++)
    {
        S = 0;
        for (i = 1; i <= k; i++)
        {
            S += cos(i + k);
        }
        P *= pow((1 + S), 2);
    }
    cout << P << endl;

    P = 1;
    for (k = 15; k >= 1; k--)
    {
        S = 0;
        for (i = k; i >= 1; i--)
        {
            S += cos(i + k);
        }
        P *= pow((1 + S), 2);
    }
    cout << P << endl;

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
