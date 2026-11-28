/*
 * XREFs of sub_18030CFBC @ 0x18030CFBC
 * Callers:
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030CFBC(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  return sub_1803199EC(Descendent, a1 + 184);
}
