#include <bits/stdc++.h>
using namespace std;

/* 1. Reverse Array */
void reverseArray(vector<int>& arr){
    int l=0,r=arr.size()-1;
    while(l<r) swap(arr[l++],arr[r--]);
}

/* 2. Min & Max */
pair<int,int> findMinMax(vector<int>& arr){
    int mn=INT_MAX,mx=INT_MIN;
    for(int x:arr){
        mn=min(mn,x);
        mx=max(mx,x);
    }
    return {mn,mx};
}

/* 3. Sum */
int findSum(vector<int>& arr){
    int sum=0;
    for(int x:arr) sum+=x;
    return sum;
}

/* 4. Second Largest */
int secondLargest(vector<int>& arr){
    int first=INT_MIN,second=INT_MIN;
    for(int x:arr){
        if(x>first){ second=first; first=x; }
        else if(x>second && x!=first) second=x;
    }
    return second;
}

/* 5. Frequency */
unordered_map<int,int> countFreq(vector<int>& arr){
    unordered_map<int,int> mp;
    for(int x:arr) mp[x]++;
    return mp;
}

/* 6. Is Sorted */
bool isSorted(vector<int>& arr){
    for(int i=1;i<arr.size();i++)
        if(arr[i]<arr[i-1]) return false;
    return true;
}

/* 7. Rotate Right */
void rotateRight(vector<int>& arr,int k){
    int n=arr.size();
    k%=n;
    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
}

/* 8. Pair Sum */
bool findPair(vector<int>& arr,int target){
    unordered_set<int> st;
    for(int x:arr){
        if(st.count(target-x)) return true;
        st.insert(x);
    }
    return false;
}

/* 9. Remove Duplicates */
vector<int> removeDuplicates(vector<int>& arr){
    unordered_set<int> st;
    vector<int> res;
    for(int x:arr){
        if(!st.count(x)){
            res.push_back(x);
            st.insert(x);
        }
    }
    return res;
}

/* 10. Merge Sorted */
vector<int> mergeSorted(vector<int>& a,vector<int>& b){
    int i=0,j=0;
    vector<int> res;
    while(i<a.size() && j<b.size())
        res.push_back(a[i]<b[j]?a[i++]:b[j++]);
    while(i<a.size()) res.push_back(a[i++]);
    while(j<b.size()) res.push_back(b[j++]);
    return res;
}

/* 11. Remove Element */
int removeElement(vector<int>& arr,int val){
    int k=0;
    for(int x:arr)
        if(x!=val) arr[k++]=x;
    return k;
}

/* 12. Missing Number 1..n */
int findMissing(vector<int>& arr,int n){
    int total=n*(n+1)/2,sum=0;
    for(int x:arr) sum+=x;
    return total-sum;
}

/* 13. Find Duplicates */
vector<int> findDuplicates(vector<int>& arr){
    unordered_map<int,int> mp;
    vector<int> res;
    for(int x:arr){
        mp[x]++;
        if(mp[x]==2) res.push_back(x);
    }
    return res;
}

/* 14. Intersection */
vector<int> intersection(vector<int>& a,vector<int>& b){
    unordered_set<int> s(a.begin(),a.end());
    vector<int> res;
    for(int x:b)
        if(s.count(x)){ res.push_back(x); s.erase(x); }
    return res;
}

/* 15. Union */
vector<int> unionArray(vector<int>& a,vector<int>& b){
    unordered_set<int> s(a.begin(),a.end());
    for(int x:b) s.insert(x);
    return vector<int>(s.begin(),s.end());
}

/* 16. Arrays Equal */
bool areEqual(vector<int>& a,vector<int>& b){
    if(a.size()!=b.size()) return false;
    unordered_map<int,int> mp;
    for(int x:a) mp[x]++;
    for(int x:b)
        if(--mp[x]<0) return false;
    return true;
}

/* 17. Leaders */
vector<int> leaders(vector<int>& arr){
    vector<int> res;
    int mx=INT_MIN;
    for(int i=arr.size()-1;i>=0;i--){
        if(arr[i]>mx){
            res.push_back(arr[i]);
            mx=arr[i];
        }
    }
    reverse(res.begin(),res.end());
    return res;
}

/* 18. Move Zeroes */
void moveZeroes(vector<int>& arr){
    int k=0;
    for(int x:arr)
        if(x!=0) arr[k++]=x;
    while(k<arr.size()) arr[k++]=0;
}

/* 19. Subarray Sum (Positive Only) */
bool subarraySum(vector<int>& arr,int target){
    int sum=0,l=0;
    for(int r=0;r<arr.size();r++){
        sum+=arr[r];
        while(sum>target) sum-=arr[l++];
        if(sum==target) return true;
    }
    return false;
}

/* 20. Rotate Left */
void rotateLeft(vector<int>& arr,int k){
    int n=arr.size();
    k%=n;
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
    reverse(arr.begin(),arr.end());
}

/* 21. Kth Smallest */
int kthSmallest(vector<int>& arr,int k){
    nth_element(arr.begin(),arr.begin()+k-1,arr.end());
    return arr[k-1];
}

/* 22. All Subarrays */
vector<vector<int>> allSubarrays(vector<int>& arr){
    vector<vector<int>> res;
    for(int i=0;i<arr.size();i++){
        vector<int> temp;
        for(int j=i;j<arr.size();j++){
            temp.push_back(arr[j]);
            res.push_back(temp);
        }
    }
    return res;
}

/* 23. Kadane */
int maxSubArray(vector<int>& arr){
    int sum=0,maxi=INT_MIN;
    for(int x:arr){
        sum=max(x,sum+x);
        maxi=max(maxi,sum);
    }
    return maxi;
}

/* 24. Rearrange Alternately */
void rearrange(vector<int>& arr){
    sort(arr.begin(),arr.end());
    vector<int> res;
    int l=0,r=arr.size()-1;
    while(l<=r){
        if(l!=r) res.push_back(arr[r--]);
        res.push_back(arr[l++]);
    }
    arr=res;
}

/* 25. Majority Element */
int majorityElement(vector<int>& arr){
    int count=0,candidate=0;
    for(int x:arr){
        if(count==0) candidate=x;
        count+=(x==candidate)?1:-1;
    }
    return candidate;
}

/* 26. Find Peak */
int findPeak(vector<int>& arr){
    int l=0,r=arr.size()-1;
    while(l<r){
        int mid=l+(r-l)/2;
        if(arr[mid]<arr[mid+1]) l=mid+1;
        else r=mid;
    }
    return l;
}

/* 27. First Missing Positive */
int firstMissingPositive(vector<int>& arr){
    int n=arr.size();
    for(int i=0;i<n;i++){
        while(arr[i]>0 && arr[i]<=n && arr[arr[i]-1]!=arr[i])
            swap(arr[i],arr[arr[i]-1]);
    }
    for(int i=0;i<n;i++)
        if(arr[i]!=i+1) return i+1;
    return n+1;
}

/* 28. Sort 0 1 2 */
void sort012(vector<int>& arr){
    int l=0,m=0,h=arr.size()-1;
    while(m<=h){
        if(arr[m]==0) swap(arr[l++],arr[m++]);
        else if(arr[m]==1) m++;
        else swap(arr[m],arr[h--]);
    }
}

/* 29. Longest Consecutive */
int longestConsecutive(vector<int>& arr){
    unordered_set<int> s(arr.begin(),arr.end());
    int longest=0;
    for(int x:s){
        if(!s.count(x-1)){
            int len=1;
            while(s.count(x+len)) len++;
            longest=max(longest,len);
        }
    }
    return longest;
}

/* 30. Product Except Self */
vector<int> productExceptSelf(vector<int>& arr){
    int n=arr.size();
    vector<int> res(n,1);
    int prefix=1;
    for(int i=0;i<n;i++){
        res[i]=prefix;
        prefix*=arr[i];
    }
    int suffix=1;
    for(int i=n-1;i>=0;i--){
        res[i]*=suffix;
        suffix*=arr[i];
    }
    return res;
}

/* 31. Equilibrium Index */
int equilibriumIndex(vector<int>& arr){
    int total=0,left=0;
    for(int x:arr) total+=x;
    for(int i=0;i<arr.size();i++){
        total-=arr[i];
        if(left==total) return i;
        left+=arr[i];
    }
    return -1;
}

/* 32. Max Product Pair */
int maxProductPair(vector<int>& arr){
    sort(arr.begin(),arr.end());
    int n=arr.size();
    return max(arr[0]*arr[1],arr[n-1]*arr[n-2]);
}

/* 33. Max Difference (j>i) */
int maxDifference(vector<int>& arr){
    int minVal=arr[0],maxDiff=INT_MIN;
    for(int i=1;i<arr.size();i++){
        maxDiff=max(maxDiff,arr[i]-minVal);
        minVal=min(minVal,arr[i]);
    }
    return maxDiff;
}

void printVector(vector<int>& v){
    for(int x : v) cout << x << " ";
    cout << endl;
}

int main(){
    vector<int> arr = {2,1,3,5,4};
    reverseArray(arr);
    for(auto num : arr) cout<<num<< " ";
    cout<<endl;
    pair<int,int>p=findMinMax(arr);
    cout<<p.first<<" "<<p.second<<endl;
    cout<<findSum(arr)<<endl;
    cout<<secondLargest(arr)<<endl;
    vector<int> arr1 = {1, 2, 2, 3, 1, 4, 2};
    unordered_map<int,int> mpp=countFreq(arr1);
    for(auto num : mpp) cout<<num.second<< " ";
    cout<<endl;
    if(isSorted(arr))
        cout << "Array is sorted" << endl;
    else
        cout << "Array is not sorted" << endl;

    rotateRight(arr,2);
    int target=4;
    if(findPair(arr, target))
        cout << "Pair exists with given target" << endl;
    else
        cout << "No such pair exists" << endl;
    vector<int> result = removeDuplicates(arr1);

    cout << "Array after removing duplicates: ";
    for(int x : result)
        cout << x << " ";
    vector<int> a = {1, 3, 5, 7};
    vector<int> b = {2, 4, 6, 8};

    vector<int> result1  = mergeSorted(a, b);

    cout << "Merged Sorted Array: ";
    for(int x : result1)
        cout << x << " ";
    vector<int> a1 = {1,2,4,5};
    cout << findMissing(a1,5) << endl;

    vector<int> a2 = {1,2,3,2,4,5,3};
    auto r2 = findDuplicates(a2);
    printVector(r2);

    vector<int> a3 = {1,2,3,4};
    vector<int> b3 = {3,4,5,6};
    auto r3 = intersection(a3,b3);
    printVector(r3);

    vector<int> a4 = {1,2,3};
    vector<int> b4 = {3,4,5};
    auto r4 = unionArray(a4,b4);
    printVector(r4);

    vector<int> a5 = {1,2,3};
    vector<int> b5 = {3,2,1};
    cout << areEqual(a5,b5) << endl;

    vector<int> a6 = {16,17,4,3,5,2};
    auto r6 = leaders(a6);
    printVector(r6);

    vector<int> a7 = {0,1,0,3,12};
    moveZeroes(a7);
    printVector(a7);

    vector<int> a8 = {1,2,3,7,5};
    cout << subarraySum(a8,12) << endl;

    vector<int> a9 = {1,2,3,4,5};
    rotateLeft(a9,2);
    printVector(a9);

    vector<int> a10 = {7,10,4,3,20,15};
    cout << kthSmallest(a10,3) << endl;

    vector<int> a11 = {1,2,3};
    auto r11 = allSubarrays(a11);
    cout << r11.size() << endl;

    vector<int> a12 = {-2,1,-3,4,-1,2,1,-5,4};
    cout << maxSubArray(a12) << endl;

    vector<int> a13 = {1,2,3,4,5,6};
    rearrange(a13);
    printVector(a13);

    vector<int> a14 = {2,2,1,1,2,2,2};
    cout << majorityElement(a14) << endl;

    vector<int> a15 = {1,2,3,1};
    cout << findPeak(a15) << endl;

    vector<int> a16 = {3,4,-1,1};
    cout << firstMissingPositive(a16) << endl;

    vector<int> a17 = {2,0,1,2,1,0};
    sort012(a17);
    printVector(a17);

    vector<int> a18 = {100,4,200,1,3,2};
    cout << longestConsecutive(a18) << endl;

    vector<int> a19 = {1,2,3,4};
    auto r19 = productExceptSelf(a19);
    printVector(r19);

    vector<int> a20 = {1,3,5,2,2};
    cout << equilibriumIndex(a20) << endl;

    vector<int> a21 = {-10,-3,5,6,-2};
    cout << maxProductPair(a21) << endl;

    vector<int> a22 = {7,1,5,3,6,4};
    cout << maxDifference(a22) << endl;

    return 0;
}
