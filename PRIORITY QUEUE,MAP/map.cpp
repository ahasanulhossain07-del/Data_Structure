#include <bits/stdc++.h>
using namespace std;
int main()
{
    map<string, int> mp;
    mp["jony"] = 7;
    mp["shahed"] = 10;
    mp["sifat"] = 17;
    for (auto it = mp.begin(); it != mp.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }

    return 0;
}