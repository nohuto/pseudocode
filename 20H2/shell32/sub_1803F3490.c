/*
 * XREFs of sub_1803F3490 @ 0x1803F3490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F33E0 @ 0x1803F33E0 (sub_1803F33E0.c)
 */

LPVOID __fastcall sub_1803F3490(LPVOID lpMem, char a2)
{
  sub_1803F33E0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
