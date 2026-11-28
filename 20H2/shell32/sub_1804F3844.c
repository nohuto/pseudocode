/*
 * XREFs of sub_1804F3844 @ 0x1804F3844
 * Callers:
 *     sub_180139100 @ 0x180139100 (sub_180139100.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F379C @ 0x1804F379C (sub_1804F379C.c)
 */

_QWORD *__fastcall sub_1804F3844(_QWORD *lpMem, char a2)
{
  sub_1804F379C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
