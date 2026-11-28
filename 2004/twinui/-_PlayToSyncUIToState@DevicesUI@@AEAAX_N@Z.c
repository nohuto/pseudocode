/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180426A20
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18042794C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18035F6B8 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180425288 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x180427778 (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, char a2)
{
  __int64 v4; // rax
  struct DirectUI::Element *v5; // rcx

  v4 = *((_QWORD *)this + 86);
  if ( *(_BYTE *)(v4 + 12) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    v5 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
    if ( a2 )
    {
      FireContentTransition(v5, *((struct DirectUI::Element **)this + 63), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(v5, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 63), 1);
    }
    v4 = *((_QWORD *)this + 86);
    *((_BYTE *)this + 464) = 1;
  }
  if ( *(_BYTE *)(v4 + 1) )
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, a2);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
