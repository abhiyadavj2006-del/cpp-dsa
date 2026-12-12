#include <bits/stdc++.h>
using namespace std;
int main(){ vector<int> a{2,7,11,15}; int target=9; unordered_map<int,int> seen;
    for(int i=0;i<(int)a.size();i++){ if(seen.count(target-a[i])){ cout<<seen[target-a[i]]<<' '<<i<<"\n"; return 0;} seen[a[i]]=i; } }
