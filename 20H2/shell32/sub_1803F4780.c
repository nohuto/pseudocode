/*
 * XREFs of sub_1803F4780 @ 0x1803F4780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F46A4 @ 0x1803F46A4 (sub_1803F46A4.c)
 */

LPVOID __fastcall sub_1803F4780(LPVOID lpMem, char a2)
{
  sub_1803F46A4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
