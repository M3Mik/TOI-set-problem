#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int n,m;
    cin >> n >> m;
    string s="",ans="";
    for (int i=1;i<=n;i++) s += to_string(i);
    while(s != ""){
        int k=0;
        for (int i=1;i<=m;i++){
            if (s.size() == 1) {
                ans += s[k];
                s.pop_back(); break;
            }
            if (i==m){
                ans += s[k];
                string a = s.substr(0,k);
                string b = s.substr(k+1,s.size()-k);
                s = b + a;
            }
            k++;
            if (k==s.size()) k=0;
        }
    }
    for (char c:ans) cout << c << ' ';

    return 0;
}