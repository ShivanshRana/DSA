// brute force approach


#include <bits/stdc++.h>
#include <iostream>
using namespace std;
void target(int arr[], int t, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == t)
            {
                cout << "[" << i << "," << j << "]" << endl;
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    int n;
    int arr[100];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    target(arr, t, n);
}