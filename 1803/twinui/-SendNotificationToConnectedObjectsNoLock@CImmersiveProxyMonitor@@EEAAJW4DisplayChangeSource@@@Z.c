/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1802500F0
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18024EFC0 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 * Callees:
 *     s_IsSafeToMakeSyncCallouts @ 0x1800438E8 (s_IsSafeToMakeSyncCallouts.c)
 *     s_SendEventsToListeners @ 0x180251A14 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  int v4; // r10d
  bool SyncCallouts; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 && *(_DWORD *)(v2 + 16) )
  {
    SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
    s_SendEventsToListeners(
      *(unsigned int *)(a1 + 80),
      a1 + 88,
      a1 + 168,
      a1 & -(__int64)(a1 != 72),
      2,
      v4,
      0,
      SyncCallouts,
      *(_QWORD *)(a1 + 200));
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = 0;
  }
  return 0LL;
}
