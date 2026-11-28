/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180075E08
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180074E60 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x180075E7C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(this[15], v2);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(this[15]) )
    return this[15];
  return Descendent;
}
