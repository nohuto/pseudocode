/*
 * XREFs of ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x1803F67E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x180403240 (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::NotifyShellMediaPlaybackDataSourceChanged(CAudioFlyoutController *this)
{
  IUnknown *ptr; // rcx
  unsigned int v2; // ebx

  ptr = this->_spunkSite.ptr_;
  v2 = 0;
  if ( ptr )
    CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged((CHardwareButtonFlyout *)ptr, 0);
  else
    return (unsigned int)-2147019873;
  return v2;
}
