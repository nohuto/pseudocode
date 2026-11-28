/*
 * XREFs of sub_1800F2DA0 @ 0x1800F2DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     sub_1800F2F70 @ 0x1800F2F70 (sub_1800F2F70.c)
 */

__int64 __fastcall sub_1800F2DA0(__int64 a1, IUnknown *a2)
{
  DirectUI::Element *v2; // rbx
  __int64 v5; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax

  v2 = (DirectUI::Element *)(a1 - 208);
  if ( *(_QWORD *)(a1 + 8) )
    sub_1800F2F70(a1 - 208, 0LL);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  v5 = a1 + 24;
  if ( a2 )
  {
    sub_1800F2F70(v2, 1LL);
    sub_1800F06D0((__int64)v2);
    v9 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v9);
    DirectUI::Element::AddListener(Descendent, (struct DirectUI::IElementListener *)(v5 & -(__int64)(v2 != 0LL)));
  }
  else
  {
    v6 = StrToID(L"ActionButton");
    v7 = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::RemoveListener(v7, (struct DirectUI::IElementListener *)(v5 & -(__int64)(v2 != 0LL)));
  }
  return 0LL;
}
