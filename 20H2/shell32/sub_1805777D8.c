/*
 * XREFs of sub_1805777D8 @ 0x1805777D8
 * Callers:
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     <none>
 */

int *__fastcall sub_1805777D8(int *a1, int *a2, int a3, int a4)
{
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  int *result; // rax

  v8 = MulDiv(a2[3], a3, a4);
  v9 = MulDiv(a2[2], a3, a4);
  v10 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v10;
  a1[2] = v9;
  a1[3] = v8;
  return result;
}
