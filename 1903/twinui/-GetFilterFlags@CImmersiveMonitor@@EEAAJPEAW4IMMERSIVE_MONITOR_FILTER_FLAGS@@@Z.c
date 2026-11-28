/*
 * XREFs of ?GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1800374A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180037500 (-GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::GetFilterFlags(CImmersiveMonitor *this, IMMERSIVE_MONITOR_FILTER_FLAGS *flags)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(flags) = CImmersiveMonitor::GetFilterFlagsNoLock(this, flags);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)flags;
}
