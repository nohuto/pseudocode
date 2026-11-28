/*
 * XREFs of s_IsSafeToMakeSyncCallouts @ 0x18001E3A0
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180019D90 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180019E80 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180020E1C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall s_IsSafeToMakeSyncCallouts(unsigned int a1)
{
  return a1 <= 2 || a1 == 4;
}
