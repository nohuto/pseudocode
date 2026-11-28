/*
 * XREFs of sub_1804F6F8C @ 0x1804F6F8C
 * Callers:
 *     sub_180139130 @ 0x180139130 (sub_180139130.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F6EB4 @ 0x1804F6EB4 (sub_1804F6EB4.c)
 */

_QWORD *__fastcall sub_1804F6F8C(_QWORD *lpMem, char a2)
{
  sub_1804F6EB4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
