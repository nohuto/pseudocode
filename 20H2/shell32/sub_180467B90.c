/*
 * XREFs of sub_180467B90 @ 0x180467B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804673A0 @ 0x1804673A0 (sub_1804673A0.c)
 */

LPVOID __fastcall sub_180467B90(LPVOID lpMem, char a2)
{
  sub_1804673A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
