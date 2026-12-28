#include <bits/stdc++.h>
using namespace std;

vector<int> cur;
int n;
int cnt{ 0 };
void gen(int i)
{
	if (i > n) {
		for (auto &c : cur)
			cout << c << " ";
		cout << "\n";
		cnt++;
		return;
	}
	//go down the path where we choose i
	cur.push_back(i);
	gen(i + 1);
	//go down the path where we don't choose i
	cur.pop_back();
	gen(i + 1);
}

void bit_mask()
{
	int total_s = 1 << n;
	for (int i = 0; i < total_s; ++i) {
		for (int j = 0; j < n; ++j) {
			if ((i & (1 << j)) == 0)
				continue;
			cout << j + 1 << " ";
		}
		cout << "\n";
	}
}

int main()
{
	cin >> n;
	cout << "All possible subsets count: " << cnt << "\n";
	gen(1);
	cout << "---bit_mask---\n";
	bit_mask();
	return 0;
}
