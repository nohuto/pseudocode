/*
 * XREFs of sub_1804249D0 @ 0x1804249D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::HWNDHost *__fastcall sub_1804249D0(DirectUI::HWNDHost *lpMem, char a2)
{
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
