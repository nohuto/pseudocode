/*
 * XREFs of sub_1800E8C50 @ 0x1800E8C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800E8C50(_QWORD *lpMem, char a2)
{
  *lpMem = &off_180592BA0;
  lpMem[25] = off_180592B88;
  lpMem[26] = off_180592B60;
  lpMem[28] = off_180592B30;
  sub_1800E8CF4();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
