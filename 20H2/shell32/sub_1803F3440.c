/*
 * XREFs of sub_1803F3440 @ 0x1803F3440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F33E0 @ 0x1803F33E0 (sub_1803F33E0.c)
 */

_DWORD *__fastcall sub_1803F3440(_DWORD *lpMem, char a2)
{
  lpMem[29] = -1073741823;
  sub_1803F33E0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
