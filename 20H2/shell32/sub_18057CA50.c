/*
 * XREFs of sub_18057CA50 @ 0x18057CA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18057C9A4 @ 0x18057C9A4 (sub_18057C9A4.c)
 */

LPVOID __fastcall sub_18057CA50(LPVOID lpMem, char a2)
{
  sub_18057C9A4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
