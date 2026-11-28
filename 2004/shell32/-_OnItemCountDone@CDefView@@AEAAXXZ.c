/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800B9DA4
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800B9D70 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800344B4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800C202C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800C20B0 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 313) )
  {
    *((_DWORD *)this + 313) = 0;
    if ( *((_DWORD *)this + 316) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent(this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
