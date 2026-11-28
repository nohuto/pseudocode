/*
 * XREFs of ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802D8670
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802D8750 (-GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::GetOrientation(CImmersiveMonitor *this, unsigned int *pdwOrientation)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pdwOrientation) = CImmersiveMonitor::GetOrientationNoLock(this, pdwOrientation);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pdwOrientation;
}
