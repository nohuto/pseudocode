/*
 * XREFs of sub_18031635C @ 0x18031635C
 * Callers:
 *     sub_180310764 @ 0x180310764 (sub_180310764.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031635C(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  return sub_18046529C(Descendent, v4, a2, 2147684353LL);
}
