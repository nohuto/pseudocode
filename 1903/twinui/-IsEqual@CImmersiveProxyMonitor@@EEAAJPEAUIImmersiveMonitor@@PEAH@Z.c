/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D8920
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D8A60 (-IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqual(
        CImmersiveProxyMonitor *this,
        IImmersiveMonitor *pMonitor,
        int *pfEqual)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(pfEqual) = CImmersiveProxyMonitor::IsEqualNoLock(this, pMonitor, pfEqual);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)pfEqual;
}
