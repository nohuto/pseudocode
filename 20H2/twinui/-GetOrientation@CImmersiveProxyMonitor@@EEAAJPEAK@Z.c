/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802A8930
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802A89E0 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
