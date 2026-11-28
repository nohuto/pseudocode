/*
 * XREFs of sub_1803A2E10 @ 0x1803A2E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033F08 @ 0x180033F08 (sub_180033F08.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1803A2E10(LPVOID lpMem, char a2)
{
  sub_180033F08((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
