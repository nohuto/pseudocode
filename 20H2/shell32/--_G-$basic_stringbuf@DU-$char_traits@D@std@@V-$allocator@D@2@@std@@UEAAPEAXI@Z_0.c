/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_0 @ 0x18012A5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18012A1D4 @ 0x18012A1D4 (sub_18012A1D4.c)
 */

_QWORD *__fastcall std::stringbuf::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  sub_18012A1D4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
