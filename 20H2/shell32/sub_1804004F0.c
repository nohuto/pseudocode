/*
 * XREFs of sub_1804004F0 @ 0x1804004F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804003E0 @ 0x1804003E0 (sub_1804003E0.c)
 */

LPVOID __fastcall sub_1804004F0(LPVOID lpMem, char a2)
{
  sub_1804003E0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
