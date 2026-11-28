/*
 * XREFs of sub_1804238C0 @ 0x1804238C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180423A24 @ 0x180423A24 (sub_180423A24.c)
 */

struct DirectUI::Element *__fastcall sub_1804238C0(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *result; // rax
  __int64 v12; // rcx

  v4 = StrToID(L"waketext");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
    sub_180423A24(v6, Descendent, 35202LL, a2);
  v7 = StrToID(L"removepc");
  v8 = DirectUI::Element::FindDescendent(a1, v7);
  if ( v8 )
    sub_180423A24(v9, v8, 35203LL, a2);
  v10 = StrToID(L"removepcLink");
  result = DirectUI::Element::FindDescendent(a1, v10);
  if ( result )
    return (struct DirectUI::Element *)sub_180423A24(v12, result, 35204LL, a2);
  return result;
}
