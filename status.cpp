#include <bits/stdc++.h>
using namespace std;

void setStatus(vector<int> &status){
    cout << "HP와 MP를 입력해주세요: ";
    while((cin >> status[0] && cin >> status[1]) && (status[0] <= 50 || status[1] <=50)) 
        cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요.\n";
    cout << "공격력과 방어력을 입력해주세요: ";
    while((cin >> status[2] && cin >> status[3]) && (status[2] <= 0 || status[3] <= 0)) 
        cout << "공격력이나 방어력의 값이 너무 작습니다. 다시 입력해주세요.\n";
}

void setPotion(vector<int> &potion){
    potion[0] = 5;
    potion[1] = 5;
    cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 5개)\n";
}

void playGame(vector<int> &status, vector<int> &potion){
    cout << R"(<스탯 관리 시스템>
1. HP 회복
2. MP 회복
3. HP 강화
4. MP 강화
5. 공격 스킬 사용
6. 필살기 사용
7. 나가기
)";
    
    int num=0;
    while(1){
        cout << "번호를 선택해주세요: ";
        cin>>num;

        if(num==1){
            if(potion[num-1]){
                cout << "* HP가 20 회복되었습니다. 포션이 1개 차감됩니다.\n";
                status[0] += 20;
                potion[0]--;
                cout << "현재 HP : " << status[0] << '\n';
                cout << "남은 포션 수: " << potion[0] << '\n';
            }
            else "HP 포션이 부족합니다.\n";
        }
        if(num==2){
            if(potion[1]){
                cout << "* MP가 20 회복되었습니다. 포션이 1개 차감됩니다.\n";
                status[1] += 20;
                potion[1]--;
                cout << "현재 MP : " << status[1] << '\n';
                cout << "남은 포션 수: " << potion[1] << '\n';
            }
            else "MP 포션이 부족합니다.\n";
        }
        if(num==3){
            status[0] *= 2;
            cout << "* HP가 2배로 증가되었습니다.\n";
            cout << "현재 HP : " << status[0] << '\n';
        }
        if(num==4){
            status[1] *= 2;
            cout << "* MP가 2배로 증가되었습니다.\n";
            cout << "현재 MP : " << status[1] << '\n';
        }
        if(num==5){
            if(status[1] >= 50) {
                status[1] -= 50;
                cout << "* 스킬을 사용하여 MP가 50 소모되었습니다.\n";
                cout << "현재 MP : " << status[1] << '\n';
            }
            else cout << "스킬 사용이 불가합니다.\n";
        }
        if(num==6){
            if(status[1] >= 50) {
                status[1] /= 2;
                cout << "* 필살기를 사용하여 MP의 50% 소모되었습니다.\n";
                cout << "현재 MP : " << status[1] << '\n';
            }
            else cout << "필살기 사용이 불가합니다.\n";
        }
        if(num==7){
            cout << "프로그램을 종료합니다.\n";
            return;
        }
    }

}
int main(){  
    vector<int> status(4,0);
    vector<int> potion(2,0);
    setStatus(status);
    setPotion(potion);
    cout << "=============================================\n";
    playGame(status, potion);
}