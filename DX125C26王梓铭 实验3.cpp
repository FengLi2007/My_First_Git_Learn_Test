// ConsoleApplication1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#修复BUG的V1，去掉了尾端的注释。
#include <iostream>
#include <stdlib.h>
using namespace std;

int main()
{		//练手题if-else方法
	int a;
	cout << "请输入你的成绩（满分为100）" << endl;
		cin >> a;
		if (a > 100 || a < 0)
			cout << "请输入真实的成绩！！";
		else if (a >= 90)
			cout << "A Grade";
		else if (a >= 80)
			cout << "B Grade";
		else if (a >= 70)
		cout << "C Grade";
		else if (a >= 60)
			cout << "D Grade";
		else cout << "Not Passed";

		cout << endl;



		//练手题switch方法
		int b = a / 10;
		switch (b) {
		case   9:case  10 :cout << "A Grade"; break;
		case   8:cout << "B Grade"; break;
		case   7:cout << "C Grade"; break;
		case   6:cout << "D Grade"; break;
		default: cout << "Not Passed";
		}

//--------------------------------以下为个人所得税-----------------------------------------------------
		

		double pay;
		double tax;
		do {
			cout << endl << "请输入你的月收入：（输入-1以退出）" << endl;
			cin >> pay;
			int pay1 = pay - 1000;




			if (pay <= 1000)
				tax = 0;
			else if (pay1 <= 500)
				tax = 0.05*pay1;
			else if (pay1 <= 2000)
				tax = 25 + (pay1 - 500)*0.1;
			else if (pay1 <= 5000)
				tax = 175 + (pay1 - 2000)*0.15;
			else if (pay1 <= 20000)
				tax = 625 + (pay1 - 5000)*0.2;
			else {
				tax = 3625;
				int pay2 = int(pay1 / 20000);
				switch (pay2) {
				default:tax = tax + (pay1 - 1e5)*0.45; pay1 = 1e5;
				case 4:tax = tax + (pay1 - 80000)*0.4; pay1 = 80000;
				case 3:tax = tax + (pay1 - 60000)*0.35; pay1 = 60000;
				case 2:tax = tax + (pay1 - 40000)*0.3; pay1 = 40000;
				case 1:tax += (pay1 - 20000)*0.25;
				}
			}
			cout << "你应该纳的税为：" << tax;
		} while (pay != -1);
		cout << endl<<"结束！";

#加一行注释吧。

#这是V3才加的注释

		


}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
