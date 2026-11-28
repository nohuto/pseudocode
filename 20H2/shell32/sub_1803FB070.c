/*
 * XREFs of sub_1803FB070 @ 0x1803FB070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1803FB070(_QWORD *a1, char a2)
{
  *a1 = &off_1805A9E38;
  a1[1] = off_1805A9DE8;
  *((_DWORD *)a1 + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
