/*
 * XREFs of sub_18041D8C0 @ 0x18041D8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_18041D8C0(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[26]);
  DirectUI::Button::~Button((DirectUI::Button *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
