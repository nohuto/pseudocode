/*
 * XREFs of sub_1803DC950 @ 0x1803DC950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF78 @ 0x1803DBF78 (sub_1803DBF78.c)
 */

LPVOID __fastcall sub_1803DC950(LPVOID lpMem, char a2)
{
  sub_1803DBF78((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
