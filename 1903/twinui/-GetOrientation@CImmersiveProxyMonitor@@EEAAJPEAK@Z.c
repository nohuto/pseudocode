/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802D86D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802D8780 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *pdwOrientation)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pdwOrientation) = CImmersiveProxyMonitor::GetOrientationNoLock(this, pdwOrientation);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pdwOrientation;
}
