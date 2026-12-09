#include <bits/stdc++.h>
using namespace std;

//linearsearch
    int linearSearch(vector<int>& nums, int target) {
        for(int i=0;i < nums.size() ; i++){
            if(nums[i]==target){
                return i;
            }
        }
         return -1;
    }
//largest element
        int largestElement(vector<int>& nums) {
        int large=nums[0];
        for(int i=1; i < nums.size(); i++){
            if(nums[i]>large){
            large = nums[i];    
            }
        }
        return large;   
    }
//secondlargest
    int secondLargestElement(vector<int>& nums) {
        if(nums.size()<2){
                return -1;
        }
        else {
            int second = INT_MIN;
            int largest = nums[0];
            for(int i = 1; i< nums.size();i++){
            if(nums[i]> largest){
                second = largest;
                largest = nums[i];
            }
            else if(nums[i]>second && nums[i]!=largest){
                second = nums[i];
            }
    }
        if(second == INT_MIN){
            return -1;
        }
        return second;
    }
}
//max consecutive 1s
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max_count=0;
        int count=0;
        for(int i=0; i< nums.size();i++){
            if(nums[i]==1){
                count++;
            }
            else{
                if(count>max_count){
                max_count=count;
                }
                count=0;
            }
        }
        return max_count;
    }
//rotate array by one
    void rotateArrayByOne(vector<int>& nums) {
        int first = nums[0];
        for(int i = 0; i < nums.size()-1; i++){
            nums[i] = nums[i+1];
        }
        nums[nums.size()-1]= first;
    }