/*
 * XREFs of ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802D8890
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802D88F0 (-IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnected(CImmersiveProxyMonitor *this, int *pfConnected)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pfConnected) = CImmersiveProxyMonitor::IsConnectedNoLock(this, pfConnected);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pfConnected;
}
