/*
 * XREFs of sub_1804F0950 @ 0x1804F0950
 * Callers:
 *     sub_180139070 @ 0x180139070 (sub_180139070.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F08EC @ 0x1804F08EC (sub_1804F08EC.c)
 */

_QWORD *__fastcall sub_1804F0950(_QWORD *lpMem, char a2)
{
  sub_1804F08EC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
