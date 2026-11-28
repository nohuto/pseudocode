/*
 * XREFs of sub_1804A1C78 @ 0x1804A1C78
 * Callers:
 *     sub_1804A1710 @ 0x1804A1710 (sub_1804A1710.c)
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804A1C78(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 24);
  v2 = StrToID(L"udf");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetSelected(Descendent);
}
