/*
 * XREFs of sub_1804635E0 @ 0x1804635E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_1804635E0(DirectUI::Element *lpMem, char a2)
{
  if ( *((int *)lpMem + 50) >= 0 )
  {
    sub_18050E48C(&stru_1806D43C0);
    *((_DWORD *)lpMem + 50) = -2147024875;
  }
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
