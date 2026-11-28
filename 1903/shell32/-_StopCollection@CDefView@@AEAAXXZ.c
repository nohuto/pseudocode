/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100B50
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004AF5C (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C95D0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18002EF24 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800AF184 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800BB638 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 112);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 112) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 325) = 0;
  if ( *((_DWORD *)this + 316) )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
