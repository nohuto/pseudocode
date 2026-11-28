/*
 * XREFs of sub_18041EEB0 @ 0x18041EEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18041EEB0(LPVOID lpMem, char a2)
{
  PropVariantClear((PROPVARIANT *)lpMem + 10);
  PropVariantClear((PROPVARIANT *)lpMem + 9);
  sub_1800E2310((__int64 *)lpMem + 26);
  DirectUI::Element::~Element((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
