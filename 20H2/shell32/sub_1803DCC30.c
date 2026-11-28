/*
 * XREFs of sub_1803DCC30 @ 0x1803DCC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF14 @ 0x1803DBF14 (sub_1803DBF14.c)
 */

HSTRING *__fastcall sub_1803DCC30(HSTRING *lpMem, char a2)
{
  WindowsDeleteString(lpMem[4]);
  lpMem[4] = 0LL;
  sub_1803DBF14((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
