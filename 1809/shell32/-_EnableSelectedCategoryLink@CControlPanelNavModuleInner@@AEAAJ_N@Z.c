/*
 * XREFs of ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802F1C64
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F11B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802F21A0 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableSelectedCategoryLink(DirectUI::Element **this, bool a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  const unsigned __int16 *v9; // rdx

  if ( this[39] )
  {
    v4 = StrToID(L"Dot");
    Descendent = DirectUI::Element::FindDescendent(this[39], v4);
    v6 = StrToID(L"CPLink");
    v7 = DirectUI::Element::FindDescendent(this[39], v6);
    v8 = v7;
    if ( Descendent )
    {
      if ( v7 )
      {
        DirectUI::Element::SetVisible(Descendent, !a2);
        DirectUI::Element::SetEnabled(v8, a2);
        v9 = L"link";
        if ( !a2 )
          v9 = L"selected_link";
        DirectUI::Element::SetClass(v8, v9);
        DirectUI::Element::SetAccRole(v8, a2 ? 30 : 41);
      }
    }
  }
  return 0LL;
}
