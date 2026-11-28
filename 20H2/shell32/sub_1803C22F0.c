/*
 * XREFs of sub_1803C22F0 @ 0x1803C22F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803C20C0 @ 0x1803C20C0 (sub_1803C20C0.c)
 */

LPVOID __fastcall sub_1803C22F0(LPVOID lpMem, char a2)
{
  sub_1803C20C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
