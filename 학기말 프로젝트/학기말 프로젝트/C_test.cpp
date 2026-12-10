#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int computer[3];
	int user[3];
	int strike, ball;
	int out = 0;
	int count = 1;

	//랜덤 숫자 생성을 위한 초기화
	srand((unsigned int)time(NULL));

	//컴퓨터 숫자 3개 생성 (1 ~ 9 중복 없음)
	for (int i = 0; i < 3; i++) {
		computer[i] = rand() % 9 + 1;

		for (int j = 0; j < i; j++) {
			if (computer[i] == computer[j]) {
				i--;
				break;
			}
		}
	}

	printf("====================================\n");
	printf("      숫자 야구 게임을 시작합니다!\n");
	printf("1~9 사이의 중복되지 않는 숫자 3개를 맞춰보세요.\n");
	printf("3스트라이크면 승리, 3아웃이면 패배입니다.\n");
	printf("게임 종료는 -1을 입력하세요.\n\n");
	printf("====================================\n");

	while (1) {
		int input;

		printf("[%d번째 게임] 숫자 입력 : ", count);
		scanf("%d", &input);

		//게임종료
		if (input == 1) {
			printf("게임을 종료합니다.\n");
			break;
		}
		// 세 자리 정수(100~999)를 각 자리 숫자로 분리
		user[0] = input / 100;
		user[1] = (input / 10) % 10;
		user[2] = input % 10;

		// 1~9 범위 및 중복 여부 확인 (0이 들어가거나 겹치면 다시 입력)
		if (input < 100 || input > 999 || user[0] == 0 || user[1] == 0 || user[2] == 0 ||
			user[0] == user[1] || user[0] == user[2] || user[1] == user[2]) {
			printf("1~9 사이의 중복 없는 세 자리 숫자로 입력해주세요. (종료 : -1)\n");
			continue;
		}

		strike = 0;
		ball = 0;

		// 컴퓨터 숫자와 사용자가 입력한 숫자를 비교해서 스트라이크랑 볼 계산
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 3; j++) {
				if (computer[i] == user[j]) {
					if (i == j) {
						strike++;
					}
					else {
						ball++;
					}
				}
			}
		}

		// 결과출력
		printf("%d [Strike], %d [Ball]\n", strike, ball);

		//스트라이크도 볼도 없으면 아웃 카운트 증가
		if (strike == 0 && ball == 0) {
			out++;
			printf("Out! (현재 %d아웃)\n", out);
		}

		// 승리조건 : 3스트라이크
		if (strike == 3) {
			printf("축하합니다! %d번 만에 정답을 맞추셨습니다", count);
		}
		else if {
			// 패배 조건 : 노스트라이크 노볼(아웃) 3번 이상
			printf("3아웃입니다! 아쉽지만 패배했습니다. 정답은 %d %d %d 입니다.\n", computer[0], computer[1], computer[2]);
		}
		else {
			// 게임 계속 진행
			count++;
			continue;
		}

		// 한 게임이 끝난 뒤에 다시 할지 선택 (종료 명령 전까지 계속 실행 가능하도록 구성)
		int choice; = 0
			while (1) {
				printf("다시 하시겠습니까? (계속 : 1, 종료 : -1) : ");
				if (scanf("%d", &choice) != 1) {
					int ch;
					while ((ch = getchar()) != '\n' && ch != EOF) {}
					continue;
				}
				if (choice == 1 || choice == -1) {
					break;
				}
				printf("1 또는 -1을 입력해주세요.\n");
			}

		if (choice == -1) {
			printf("게임을 종료합니다.\n");
			break;
		}

		// 새 게임을 위해 상태 초기화 및 컴퓨터 숫자 새로 생성
		out = 0;
		count = 1;
		for (int i = 0; i < 3; i++) {
			computer[i] = rand() % 9 + 1;
			for (int j = 0; j < i; j++) {
				if (computer[i] == computer[j]) {
					i--;
					break;
				}
			}
		}
		printf("\n새로운 게임을 시작합니다!\n");
	}
	return 0;
}

