/*
 * XREFs of ?GetFilterFlags@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802D8340
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802D83C0 (-GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetFilterFlags(
        CImmersiveProxyMonitor *this,
        IMMERSIVE_MONITOR_FILTER_FLAGS *flags)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(flags) = CImmersiveProxyMonitor::GetFilterFlagsNoLock(this, flags);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)flags;
}
