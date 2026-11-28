/*
 * XREFs of sub_180463650 @ 0x180463650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

DirectUI::AccessibleButton *__fastcall sub_180463650(DirectUI::AccessibleButton *lpMem, char a2)
{
  if ( *((int *)lpMem + 54) >= 0 )
  {
    sub_18050E48C(&stru_1806D43C0);
    *((_DWORD *)lpMem + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
