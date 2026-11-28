/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x18029627C
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18029688C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180296CE0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  DirectUI::Element *Descendent; // rax
  int v5; // edi
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax

  Descendent = (DirectUI::Element *)*((_QWORD *)this + 39);
  v5 = -2147467259;
  if ( Descendent
    || (v6 = StrToID(L"AppletTaskLinks"),
        Descendent = DirectUI::Element::FindDescendent(this, v6),
        (*((_QWORD *)this + 39) = Descendent) != 0LL) )
  {
    if ( a2 || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 39), 255);
    }
    else
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
  }
  if ( !*((_QWORD *)this + 40) || !*((_QWORD *)this + 41) )
  {
    v7 = StrToID(L"AppletSeeAlsoSection");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    *((_QWORD *)this + 40) = v8;
    if ( v8 )
    {
      v9 = StrToID(L"AppletSeeAlsoLinks");
      *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 40), v9);
    }
  }
  if ( v5 >= 0 && *((_QWORD *)this + 40) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 41))
      || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 40), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), -3);
    }
  }
  return (unsigned int)v5;
}
