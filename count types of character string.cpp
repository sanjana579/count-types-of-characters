
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	int i=0,small=0,capital=0,digits=0,special=0,space=0;
	printf("enter any string=");
	fgets(str,sizeof(str),stdin);
	while(str[i]!='\0'){
		if(str[i]>='a' && str[i]<='z'){
			small++;
		}
		else if(str[i]>='A' && str[i]<='Z'){
			capital++;
		}
		else if(str[i]>='0' && str[i]<='9'){
			digits++;
		}
		else if(isspace(str[i])){
			space++;
		}
		else{
			special++;
		}
		i++;
	}
	printf("small alphabets=%d \n",small);
	printf("capital alphabets=%d \n",capital);
	printf("digits=%d \n",digits);
	printf("space=%d \n",space);
	printf("special character=%d \n");
	return 0;
	
}
