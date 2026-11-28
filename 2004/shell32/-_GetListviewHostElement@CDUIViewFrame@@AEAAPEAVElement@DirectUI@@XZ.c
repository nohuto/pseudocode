/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800B7270
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C3BE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800C427C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C43D0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 15)) )
    return (struct DirectUI::Element *)*((_QWORD *)this + 15);
  return Descendent;
}
