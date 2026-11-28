/*
 * XREFs of sub_1803D19D0 @ 0x1803D19D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803D18C0 @ 0x1803D18C0 (sub_1803D18C0.c)
 */

LPVOID __fastcall sub_1803D19D0(LPVOID lpMem, char a2)
{
  sub_1803D18C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
