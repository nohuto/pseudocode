/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180086274
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180083660 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800862C8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18008B62C (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18008DC34 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18008DF4C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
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
