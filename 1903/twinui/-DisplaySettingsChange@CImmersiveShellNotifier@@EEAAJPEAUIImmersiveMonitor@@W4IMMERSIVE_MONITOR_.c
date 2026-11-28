/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180276150
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003906C (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180039110 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::DisplaySettingsChange(
        CImmersiveShellNotifier *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  CImmersiveShellNotifier *v3; // rbx
  int fIsPrimary; // [rsp+40h] [rbp+18h] BYREF

  v3 = (CImmersiveShellNotifier *)((char *)this - 88);
  if ( (changeFlags & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 88));
  if ( pMonitor->IsPrimary(pMonitor, &fIsPrimary) >= 0 && fIsPrimary )
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v3);
  return 0LL;
}
