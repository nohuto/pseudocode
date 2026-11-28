/*
 * XREFs of sub_1803C2330 @ 0x1803C2330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803C21EC @ 0x1803C21EC (sub_1803C21EC.c)
 */

LPVOID __fastcall sub_1803C2330(LPVOID lpMem, char a2)
{
  sub_1803C21EC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
