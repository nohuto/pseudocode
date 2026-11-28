/*
 * XREFs of sub_1802D20B0 @ 0x1802D20B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802D20B0(_QWORD *a1, char a2)
{
  *a1 = &off_180595A80;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
