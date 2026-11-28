/*
 * XREFs of sub_1803E6FD0 @ 0x1803E6FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180224DF8 @ 0x180224DF8 (sub_180224DF8.c)
 */

HSTRING *__fastcall sub_1803E6FD0(HSTRING *lpMem, char a2)
{
  WindowsDeleteString(lpMem[8]);
  lpMem[8] = 0LL;
  sub_180224DF8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
