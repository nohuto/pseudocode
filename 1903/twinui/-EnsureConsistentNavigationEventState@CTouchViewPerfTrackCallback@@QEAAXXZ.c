/*
 * XREFs of ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180335D58
 * Callers:
 *     ?Cancel@CPickerController@@UEAAJXZ @ 0x180335840 (-Cancel@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180337C60 (-OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 *     ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180337D40 (-OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z.c)
 */

void __fastcall CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(CTouchViewPerfTrackCallback *this)
{
  if ( this->_fPerfTrackLaunchResponsiveStartFired
    || this->_fPerfTrackLocalNavigationResponsiveStartFired
    || this->_fPerfTrackHGNavigationResponsiveStartFired
    || this->_fPerfTrackUNCNavigationResponsiveStartFired )
  {
    CTouchViewPerfTrackCallback::OnExplorerDisplayed(this, 0xFFFFFFFF);
  }
  if ( this->_fPerfTrackLaunchViewCompleteStartFired
    || this->_fPerfTrackLocalNavigationViewCompleteStartFired
    || this->_fPerfTrackHGNavigationViewCompleteStartFired
    || this->_fPerfTrackUNCNavigationViewCompleteStartFired )
  {
    CTouchViewPerfTrackCallback::OnExplorerReady(this, 0xFFFFFFFF);
  }
}
