/*
 * XREFs of sub_180487FBC @ 0x180487FBC
 * Callers:
 *     sub_180137B10 @ 0x180137B10 (sub_180137B10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180487E1C @ 0x180487E1C (sub_180487E1C.c)
 */

LPVOID __fastcall sub_180487FBC(LPVOID lpMem, char a2)
{
  sub_180487E1C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
