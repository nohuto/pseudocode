/*
 * XREFs of sub_18031EFD0 @ 0x18031EFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800765A8 @ 0x1800765A8 (sub_1800765A8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18031EFD0(LPVOID lpMem, char a2)
{
  sub_1800765A8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
