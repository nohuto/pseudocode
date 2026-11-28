/*
 * XREFs of sub_18010AFD0 @ 0x18010AFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Button *__fastcall sub_18010AFD0(DirectUI::Button *lpMem, char a2)
{
  DirectUI::Button::~Button(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
