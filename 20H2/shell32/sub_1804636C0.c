/*
 * XREFs of sub_1804636C0 @ 0x1804636C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804636C0(__int64 *lpMem, char a2)
{
  sub_180005630(lpMem + 27);
  DirectUI::AccessibleButton::~AccessibleButton((DirectUI::AccessibleButton *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
