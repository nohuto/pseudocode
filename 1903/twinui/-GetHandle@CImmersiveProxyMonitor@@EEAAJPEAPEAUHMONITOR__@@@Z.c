/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800498D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180049930 (-GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR__ **phMonitor)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(phMonitor) = CImmersiveProxyMonitor::GetHandleNoLock(this, phMonitor);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)phMonitor;
}
