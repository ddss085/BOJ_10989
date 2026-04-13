#include <iostream>
using namespace std;

int cnt[10001];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, x;
    cin >> N;

    for (int i = 0; i < N; i++)
    {
        cin >> x;
		cnt[x]++;
    }
    for (int i = 0; i <= 10000; i++)
    {
        while (cnt[i]--)
        {
            cout << i << '\n';
        }
    }
    return 0;
}