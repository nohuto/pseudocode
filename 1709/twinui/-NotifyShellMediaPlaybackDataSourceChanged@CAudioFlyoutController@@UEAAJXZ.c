/*
 * XREFs of ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x18043DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x1804632AC (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::NotifyShellMediaPlaybackDataSourceChanged(CAudioFlyoutController *this)
{
  IUnknown *ptr; // rcx
  unsigned int v2; // ebx

  ptr = this->_spunkSite.ptr_;
  v2 = ptr == 0LL ? 0x8007139F : 0;
  if ( ptr )
    CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged((CHardwareButtonFlyout *)ptr, 0);
  return v2;
}
