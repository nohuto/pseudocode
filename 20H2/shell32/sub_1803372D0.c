/*
 * XREFs of sub_1803372D0 @ 0x1803372D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1803372D0(_QWORD *a1, char a2)
{
  *a1 = off_1805A9140;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
