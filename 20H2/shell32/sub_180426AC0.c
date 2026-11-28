/*
 * XREFs of sub_180426AC0 @ 0x180426AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180426C44 @ 0x180426C44 (sub_180426C44.c)
 */

DirectUI::Button *__fastcall sub_180426AC0(DirectUI::Button *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_180426C44((char *)lpMem + 208, a2);
  DirectUI::Button::~Button(lpMem);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
