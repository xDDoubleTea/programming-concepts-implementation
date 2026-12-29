#include <bits/stdc++.h>
using namespace std;
vector<int> cur;
vector<bool> flag;
int n;
int cnt{ 0 };
void how_to_permutation(int start)
{
	if (start >= n) {
		for (auto &c : cur)
			cout << c << " ";
		cout << "\n";
		cnt++;
		return;
	}
	for (int i = 0; i < n; ++i) {
		if (flag[i])
			continue;
		flag[i] = true;
		cur[start] = i + 1;
		how_to_permutation(start + 1);
		flag[i] = false;
	}
}
int main()
{
	cin >> n;
	cur.resize(n);
	flag.resize(n + 1, false);
	iota(cur.begin(), cur.end(), 1);
	how_to_permutation(0);
	cout << "Permutation printed: " << cnt << "\n";
}
