/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18008BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008BF40 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008BFE4 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::PerformDelayedInitialization(CImmersiveShellNotifier *this)
{
  CImmersiveShellNotifier *v1; // rbx

  v1 = (CImmersiveShellNotifier *)((char *)this - 24);
  *((_BYTE *)this + 112) = 1;
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 24));
  CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v1);
  return 0LL;
}
