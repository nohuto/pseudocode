/*
 * XREFs of sub_18030F298 @ 0x18030F298
 * Callers:
 *     sub_180313AAC @ 0x180313AAC (sub_180313AAC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030F298(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
