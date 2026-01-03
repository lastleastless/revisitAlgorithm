#include <iostream>
using namespace std;
typedef long long LL;
pair<int, LL> schedule[1500003];
LL dp[1500003];
int main()
{
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		int day;
		LL val;
		cin >> day >> val;
		schedule[i] = { day,val };
	}
	for (int i = 1; i <= n; i++)
	{
		int nextday = schedule[i].first;
		int cost = schedule[i].second;
		cout << "current dp[" << i - 1 << "]'s value: ";
		cout << dp[i - 1] << "\n";
		cout << "current dp[" << i << "]'s value: ";
		cout << dp[i] << "\n";
		dp[i] = max(dp[i - 1], dp[i]);
		cout << "updated dp[" << i << "]'s value: " << dp[i] << "\n\n";
		cout << "current dp[" << i + nextday << "]'s value: ";
		cout << dp[i + nextday] << "\n";
		cout << "current dp[" << i << "] + cost value: " << dp[i] + cost << "\n";
		dp[i + nextday] = max(dp[i + nextday], dp[i] + cost);
		cout << "updated dp[" << i + nextday << "]'s value: " << dp[i + nextday] << "\n\n";
		cout << "-------------------------------------------------------------------------\n";
		cout << "Updated dp tabel: \n";
		for (int i = 1; i <= n; i++)
		{
			cout << dp[i] << " ";
		}
		cout << "\n\n\n";
	}

}