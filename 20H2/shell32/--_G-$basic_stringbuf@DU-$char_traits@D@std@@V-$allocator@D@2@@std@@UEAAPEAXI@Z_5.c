/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_5 @ 0x1803B2020
 * Callers:
 *     sub_180134780 @ 0x180134780 (sub_180134780.c)
 *     sub_180134790 @ 0x180134790 (sub_180134790.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803B1F04 @ 0x1803B1F04 (sub_1803B1F04.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_1803B1F04((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
