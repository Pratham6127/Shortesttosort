#include<bits/stdc++.h>
using namespace std;

int sorted(vector<int>& array){

    int end=-2;
    int start=-1;
    int n=array.size();
    int maxseen=array[0];
    int minseen=array[n-1];

    for(int i=1; i<n; i++){
        if(maxseen<array[i]){

            maxseen=array[i];
        }
        else{
            end=i;
        }






    }

    for(int i=n-2; i>=0;i--){

        if(array[i]<minseen){

            minseen=array[i];
        }
        else{
            start=i;
        }
    }
    int ans=end - start + 1;

    return ans;
}

int main(){

    int n;

    cout<<"Enter the size of the array";
    cin>>n;

    vector<int>array(n);

    for(int i=0; i<array.size();i++){

        cin>>array[i];
    }
    int ans =sorted(array);

    cout<<ans;
}

