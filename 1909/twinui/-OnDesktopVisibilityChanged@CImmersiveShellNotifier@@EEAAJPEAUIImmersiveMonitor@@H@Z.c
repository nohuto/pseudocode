/*
 * XREFs of ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180274FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180041188 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::OnDesktopVisibilityChanged(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 96));
  return 0LL;
}
