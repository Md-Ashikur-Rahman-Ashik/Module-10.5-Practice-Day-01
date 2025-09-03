#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;

    for (int i = 0; i < testcase; i++)
    {
        int firstDeck, secondDeck, thirdDeck;
        cin >> firstDeck >> secondDeck >> thirdDeck;

        int result = firstDeck + secondDeck + thirdDeck;

        if (result / 3 < firstDeck || result / 3 < secondDeck)
        {
            cout << "NO" << endl;
        }
        else if (result % 3 == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}