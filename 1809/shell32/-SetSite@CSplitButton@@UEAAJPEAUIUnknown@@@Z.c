/*
 * XREFs of ?SetSite@CSplitButton@@UEAAJPEAUIUnknown@@@Z @ 0x1800DE130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplitButton::SetSite(IUnknown **this, struct IUnknown *a2)
{
  DirectUI::Element *v2; // rbp
  struct DirectUI::IElementListener *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax

  v2 = (DirectUI::Element *)(this - 26);
  v5 = (struct DirectUI::IElementListener *)((unsigned __int64)(this + 2) & -(__int64)(this != (IUnknown **)208));
  if ( a2 )
  {
    v9 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v9);
    DirectUI::Element::AddListener(Descendent, v5);
  }
  else
  {
    v6 = StrToID(L"ActionButton");
    v7 = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::RemoveListener(v7, v5);
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
