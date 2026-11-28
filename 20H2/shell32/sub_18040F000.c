/*
 * XREFs of sub_18040F000 @ 0x18040F000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18040EE64 @ 0x18040EE64 (sub_18040EE64.c)
 */

LPVOID __fastcall sub_18040F000(LPVOID lpMem, char a2)
{
  sub_18040EE64((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
