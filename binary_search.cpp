#include <bits/stdc++.h>
using namespace std;
int binarySearch(const vector<int>& a, int target){
    int lo=0, hi=(int)a.size()-1;
    while(lo<=hi){int mid=(lo+hi)/2; if(a[mid]==target) return mid; if(a[mid]<target) lo=mid+1; else hi=mid-1;}
    return -1;
}
int main(){ vector<int> a{1,3,5,7}; cout<<binarySearch(a,5)<<"\n"; }
