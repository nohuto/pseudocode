/*
 * XREFs of sub_18052F560 @ 0x18052F560
 * Callers:
 *     sub_180139A00 @ 0x180139A00 (sub_180139A00.c)
 *     sub_180139A10 @ 0x180139A10 (sub_180139A10.c)
 *     sub_18052FC80 @ 0x18052FC80 (sub_18052FC80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052F4C8 @ 0x18052F4C8 (sub_18052F4C8.c)
 */

LPVOID __fastcall sub_18052F560(LPVOID lpMem, char a2)
{
  sub_18052F4C8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
