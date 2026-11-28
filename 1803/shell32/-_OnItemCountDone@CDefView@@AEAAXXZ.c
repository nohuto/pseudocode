/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x18007BFA0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180183680 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180078808 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180078898 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18007CAF8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 313) )
  {
    *((_DWORD *)this + 313) = 0;
    if ( *((_DWORD *)this + 316) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent((IUnknown **)this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
