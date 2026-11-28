/*
 * XREFs of ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x1803C30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x1803CF940 (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::NotifyShellMediaPlaybackDataSourceChanged(CAudioFlyoutController *this)
{
  CHardwareButtonFlyout *v1; // rcx
  unsigned int v2; // ebx

  v1 = (CHardwareButtonFlyout *)*((_QWORD *)this + 2);
  v2 = 0;
  if ( v1 )
    CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(v1, 0);
  else
    return (unsigned int)-2147019873;
  return v2;
}
