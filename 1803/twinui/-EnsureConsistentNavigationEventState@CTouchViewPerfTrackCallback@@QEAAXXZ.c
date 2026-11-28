/*
 * XREFs of ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1802AD784
 * Callers:
 *     ?Cancel@CPickerController@@UEAAJXZ @ 0x1802AD2D0 (-Cancel@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1802AF510 (-OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 *     ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1802AF5F0 (-OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 */

void __fastcall CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(CTouchViewPerfTrackCallback *this)
{
  if ( *((_BYTE *)this + 24) || *((_BYTE *)this + 26) || *((_BYTE *)this + 28) || *((_BYTE *)this + 30) )
    CTouchViewPerfTrackCallback::OnExplorerDisplayed(this, 0xFFFFFFFF);
  if ( *((_BYTE *)this + 25) || *((_BYTE *)this + 27) || *((_BYTE *)this + 29) || *((_BYTE *)this + 31) )
    CTouchViewPerfTrackCallback::OnExplorerReady(this, 0xFFFFFFFF);
}
