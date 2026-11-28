/*
 * XREFs of sub_180302C40 @ 0x180302C40
 * Callers:
 *     unknown_libname_860 @ 0x180300DD4 (unknown_libname_860.c)
 *     sub_1803176B0 @ 0x1803176B0 (sub_1803176B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18030A5DC @ 0x18030A5DC (sub_18030A5DC.c)
 */

LPVOID *__fastcall sub_180302C40(LPVOID *lpMem)
{
  sub_18030A5DC();
  sub_180111ECC(lpMem[1]);
  sub_180111ECC(lpMem);
  return lpMem;
}
