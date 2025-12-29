#include<stdio.h>
int main()
{
	char operatorr;
	printf("Enter a operator +,-,*,/ :");
	scanf("%c",&operatorr);
	
	if (operatorr !='+'&&operatorr !='-'&&operatorr !='*'&&operatorr !='/')
	{
		printf("Invalid  operator");
		return 0;
	}
	float operand1,operand2,result;
	printf("Please Enter First operand:");
	scanf("%f",&operand1);
	printf("Please Enter Second operand:");
	scanf("%f",&operand2);
	if (operatorr=='+'){
		result=operand1+operand2;
	}
	else if (operatorr=='-'){
		result=operand1-operand2;
	}
	else if (operatorr=='*'){
		result=operand1*operand2;
	}
	else if (operatorr=='/'){
		result=operand1/operand2;
	}
	printf("result:%f",result);
	return 0;
	
}
