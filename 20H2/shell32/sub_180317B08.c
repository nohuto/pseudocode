/*
 * XREFs of sub_180317B08 @ 0x180317B08
 * Callers:
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     sub_18046543C @ 0x18046543C (sub_18046543C.c)
 */

__int64 __fastcall sub_180317B08(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  sub_18046543C(Descendent, a2);
  return 0LL;
}
