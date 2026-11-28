/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18024EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18024EEC0 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
