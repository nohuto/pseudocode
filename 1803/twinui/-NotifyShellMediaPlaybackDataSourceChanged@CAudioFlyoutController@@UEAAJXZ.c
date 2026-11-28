/*
 * XREFs of ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x180374DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x18039D58C (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::NotifyShellMediaPlaybackDataSourceChanged(CAudioFlyoutController *this)
{
  CHardwareButtonFlyout *v1; // rcx
  unsigned int v2; // ebx

  v1 = (CHardwareButtonFlyout *)*((_QWORD *)this + 2);
  v2 = v1 == 0LL ? 0x8007139F : 0;
  if ( v1 )
    CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(v1, 0);
  return v2;
}
