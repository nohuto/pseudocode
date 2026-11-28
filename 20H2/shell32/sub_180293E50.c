/*
 * XREFs of sub_180293E50 @ 0x180293E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180293E50(_QWORD *a1, char a2)
{
  *a1 = off_1805A4880;
  a1[1] = off_1805A4858;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
