/*
 * XREFs of sub_180502780 @ 0x180502780
 * Callers:
 *     sub_1801392D0 @ 0x1801392D0 (sub_1801392D0.c)
 *     sub_180502FA0 @ 0x180502FA0 (sub_180502FA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805025F8 @ 0x1805025F8 (sub_1805025F8.c)
 */

__int64 *__fastcall sub_180502780(__int64 *lpMem, char a2)
{
  sub_1805025F8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
