/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x180388030
 * Callers:
 *     sub_180133D60 @ 0x180133D60 (sub_180133D60.c)
 *     sub_180133D70 @ 0x180133D70 (sub_180133D70.c)
 *     sub_180389740 @ 0x180389740 (sub_180389740.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180387EC0 @ 0x180387EC0 (sub_180387EC0.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_180387EC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
