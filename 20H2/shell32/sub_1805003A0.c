/*
 * XREFs of sub_1805003A0 @ 0x1805003A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805002E4 @ 0x1805002E4 (sub_1805002E4.c)
 */

_QWORD *__fastcall sub_1805003A0(_QWORD *lpMem, char a2)
{
  sub_1805002E4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
