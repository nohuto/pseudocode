/*
 * XREFs of ?GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180087DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180087E40 (-GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::GetFilterFlags(CImmersiveMonitor *this, enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
