/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801DC05C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801CB7A0 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B8504 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D92A8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 348);
  if ( v1 )
  {
    if ( *((_DWORD *)this + 354) )
    {
      CDefView::_OnStateChange(this, 3u);
      v1 = *((_DWORD *)this + 348);
    }
    if ( v1 && *((_DWORD *)this + 349) )
      CDefView::_InvokeContextMenuVerbOnSelectionWorker(this, *((PCSTR *)this + 176), *((_DWORD *)this + 350));
  }
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 328));
}
