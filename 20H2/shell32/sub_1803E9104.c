/*
 * XREFs of sub_1803E9104 @ 0x1803E9104
 * Callers:
 *     sub_1801361F0 @ 0x1801361F0 (sub_1801361F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E8EC4 @ 0x1803E8EC4 (sub_1803E8EC4.c)
 */

LPVOID __fastcall sub_1803E9104(LPVOID lpMem, char a2)
{
  sub_1803E8EC4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
