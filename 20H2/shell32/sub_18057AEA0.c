/*
 * XREFs of sub_18057AEA0 @ 0x18057AEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Button *__fastcall sub_18057AEA0(DirectUI::Button *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_1800BC740((__int64)lpMem + 224, a2);
  DirectUI::Button::~Button(lpMem);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
