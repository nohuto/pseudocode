/*
 * XREFs of sub_180462950 @ 0x180462950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::HWNDHost *__fastcall sub_180462950(DirectUI::HWNDHost *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805AA5F0;
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
