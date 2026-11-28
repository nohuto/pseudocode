/*
 * XREFs of sub_18035EA48 @ 0x18035EA48
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 * Callees:
 *     sub_18035DAF4 @ 0x18035DAF4 (sub_18035DAF4.c)
 *     sub_18035E9D8 @ 0x18035E9D8 (sub_18035E9D8.c)
 */

DirectUI::Element *__fastcall sub_18035EA48(DirectUI::Element *a1, bool a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *result; // rax

  v4 = StrToID(L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = (DirectUI::Element *)sub_18035DAF4((__int64)Descendent);
  if ( v6 )
    sub_18035E9D8(v6, a2);
  v7 = StrToID(L"SplitMenuButton");
  v8 = DirectUI::Element::FindDescendent(a1, v7);
  result = (DirectUI::Element *)sub_18035DAF4((__int64)v8);
  if ( result )
    return (DirectUI::Element *)sub_18035E9D8(result, a2);
  return result;
}
