/*
 * 課題: 日別売上の合計をポインタ引数で求め、入力したコードが "show" と一致したときだけ合計を表示する
 * 期待される動作:
 *   配列 sales の要素数を sizeof で求め、calc_total で合計金額を算出する
 *   要素数 Count を表示した後、標準入力から確認コードを受け取る
 *   確認コードが "show" と一致した場合は target に total のアドレスを設定し、print_result で合計を表示する
 *   一致しない場合は target を NULL のまま print_result に渡し、Access denied. を表示する
 * 出力例:
 *   Count: 5
 *   Code: show
 *   Total: 5600
 * 完成のためのポイント:
 *   - calc_total の先頭で data == NULL || total_out == NULL の NULL チェックを行うこと
 *   - 配列を関数に渡すとポインタになるため、要素数は main 側で sizeof(sales) / sizeof(sales[0]) により求めること
 *   - calc_total の計算結果は *total_out に代入して呼び出し元へ反映すること
 *   - 文字列の一致判定には == ではなく strcmp(command, "show") == 0 を使うこと
 *   - print_result では p != NULL を確認してから *p を参照すること
 * 制約:
 *   - 入力する確認コードは半角英数字 15 文字以内とする
 *   - 文字列の入力処理(fgets と改行除去)は記述済みのため変更しないこと
 */
#include <stdio.h>
#include <string.h>

/* calc_total: 配列の要素の合計を求める処理 */
void calc_total(const int *data, int count, int *total_out)
{
    /* data または total_out が NULL の場合は何もせず終了する */
    /* count 個の要素の合計を求め、*total_out に代入する */
    // --- ここから記述 ---

    // --- ここまで記述 ---
}

/* print_result: 合計を表示する処理 */
void print_result(const int *p)
{
    /* p が NULL でなければ Total: <値> を表示し、NULL なら Access denied. を表示する */
    // --- ここから記述 ---

    // --- ここまで記述 ---
}

int main(void)
{
    int sales[] = {1200, 850, 1500, 950, 1100};
    int count = 0;
    int total = 0;
    char command[16];
    int *target = NULL;

    /* sizeof で sales の要素数を count に求め、calc_total を呼び出して total に合計を格納する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    printf("Count: %d\n", count);

    /* fgets で改行を含めて読み込み、strcspn で改行をヌル文字に変更する */
    printf("Command: ");
    fgets(command, sizeof(command), stdin);
    command[strcspn(command, "\n")] = '\0';

    /* command が "show" と一致すれば target に total のアドレスを代入する */
    /* 続いて print_result に target を渡して結果を表示する */
    // --- ここから記述 ---

    // --- ここまで記述 ---

    return 0;
}
