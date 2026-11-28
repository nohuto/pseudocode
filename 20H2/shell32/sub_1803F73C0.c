/*
 * XREFs of sub_1803F73C0 @ 0x1803F73C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F72A4 @ 0x1803F72A4 (sub_1803F72A4.c)
 */

LPVOID __fastcall sub_1803F73C0(LPVOID lpMem, char a2)
{
  sub_1803F72A4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
