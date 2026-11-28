/*
 * XREFs of sub_1804CB530 @ 0x1804CB530
 * Callers:
 *     sub_1804CB9D0 @ 0x1804CB9D0 (sub_1804CB9D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804CB4A0 @ 0x1804CB4A0 (sub_1804CB4A0.c)
 */

LPVOID __fastcall sub_1804CB530(LPVOID lpMem, char a2)
{
  sub_1804CB4A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
