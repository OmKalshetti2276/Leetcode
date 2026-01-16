//OPtimal Solution
#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(int a:nums){
            if(mpp[a])return true;
            mpp[a]++;
        }
        return false;
    }
};



/*
This above approach is the best with TC: O(n), 

1.Brute Force Approach
 Like make two for loops , one for checking of each element in order,
 and other for checking of all elements wrt to the current element in
 outer loop,and we would check on for all elements in the vector.
 Like this was the most fundamental approach, But the time complexity
 is O(N^2)

2.Using A Sorted Array
 First we sort the array in ascending order, But Why?
 Becoz the duplicate elements can be identified in order like 
 side by side, we make them come closer
  and traverse along it, and
 keep a prev variable that checks match with current num if found 
 it returns true
 Here we Sort the array, T.C=O(N logN) and we just ignore the part of 
 just traversing O(N)

3.Using a Map or Set(Optimal Approach)
 Here we keep count of freq of each element and exit if we found a 
 non zero freq of the element , this proves that a duplicate exists 
 The T.C. of accessing and storing in a map is O(1)
 As we traverse through vector, it takes linear tc
 T.C=O(n)
 Just Space complexity is increased as we make a map or set


*/