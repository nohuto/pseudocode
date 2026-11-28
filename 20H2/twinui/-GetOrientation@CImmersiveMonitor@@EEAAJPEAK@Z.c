/*
 * XREFs of ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802A88D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802A89B0 (-GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::GetOrientation(CImmersiveMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
