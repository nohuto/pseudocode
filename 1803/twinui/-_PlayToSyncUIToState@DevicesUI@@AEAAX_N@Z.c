/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803F3CBC
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803F4C40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803064AC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803F204C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1803F4984 (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, char a2)
{
  __int64 v4; // rax
  struct DirectUI::Element *v5; // rcx

  v4 = *((_QWORD *)this + 85);
  if ( *(_BYTE *)(v4 + 12) && !*((_BYTE *)this + 456) && !*((_BYTE *)this + 457) )
  {
    v5 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
    if ( a2 )
    {
      FireContentTransition(v5, *((struct DirectUI::Element **)this + 62), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(v5, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 62), 1);
    }
    v4 = *((_QWORD *)this + 85);
    *((_BYTE *)this + 456) = 1;
  }
  if ( *(_BYTE *)(v4 + 1) )
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, a2);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
