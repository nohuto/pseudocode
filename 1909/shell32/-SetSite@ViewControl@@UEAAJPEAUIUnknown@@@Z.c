/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800E05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DB050 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800E1940 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 */

__int64 __fastcall ViewControl::SetSite(ViewControl *this, struct IUnknown *a2)
{
  ViewControl *v2; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax

  v2 = (ViewControl *)((char *)this - 208);
  if ( *((_QWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 208), 0);
  IUnknown_Set((IUnknown **)this + 1, a2);
  v5 = (unsigned __int64)this + 24;
  if ( a2 )
  {
    ViewControl::_ConnectToView(v2, 1);
    ViewControl::_UpdateIcon((IUnknown **)v2);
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
