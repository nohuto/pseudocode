/*
 * XREFs of ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x18043E0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18043E558 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x1804632AC (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::Show(CAudioFlyoutController *this, int nWhichOne, unsigned int dwShowReason)
{
  int v6; // ebx

  v6 = CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)((char *)this - 112));
  if ( v6 >= 0 )
  {
    v6 = CHardwareButtonFlyout::ShowFlyout((CHardwareButtonFlyout *)this->_spunkSite.ptr_, nWhichOne, dwShowReason);
    if ( v6 >= 0 )
      CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(
        (CHardwareButtonFlyout *)this->_spunkSite.ptr_,
        1);
  }
  return (unsigned int)v6;
}
