/*
 * XREFs of sub_1803DC910 @ 0x1803DC910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF3C @ 0x1803DBF3C (sub_1803DBF3C.c)
 */

LPVOID __fastcall sub_1803DC910(LPVOID lpMem, char a2)
{
  sub_1803DBF3C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
