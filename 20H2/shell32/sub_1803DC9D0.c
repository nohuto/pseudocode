/*
 * XREFs of sub_1803DC9D0 @ 0x1803DC9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF14 @ 0x1803DBF14 (sub_1803DBF14.c)
 */

LPVOID __fastcall sub_1803DC9D0(LPVOID lpMem, char a2)
{
  sub_1803DBF14((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
