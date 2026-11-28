/*
 * XREFs of sub_180302900 @ 0x180302900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::AccessibleButton *__fastcall sub_180302900(DirectUI::AccessibleButton *lpMem, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
