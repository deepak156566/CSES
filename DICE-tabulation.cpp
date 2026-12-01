int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>dp(n+1,-1);
	dp[0]=1;
	dp[1]=1;
	for(int i=2;i<=n;i++){
	    int sum=0;
	    for(int j=1;j<6;j++)
	    {
	        if(i-j<0)
	        continue;
	        sum+=dp[i-j];
	    }
	    
	    dp[i]=sum;
	}
	cout<<dp[n];
	

}
