/*
 * XREFs of ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802D77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802D7850 (-GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkArea(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetWorkAreaNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
