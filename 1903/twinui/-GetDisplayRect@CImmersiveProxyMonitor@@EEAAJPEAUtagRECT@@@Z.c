/*
 * XREFs of ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180049660
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1800496C0 (-GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRect(CImmersiveProxyMonitor *this, tagRECT *prcDisplayRect)
{
  AcquireSRWLockShared(&g_MMLock);
  LODWORD(prcDisplayRect) = CImmersiveProxyMonitor::GetDisplayRectNoLock(this, prcDisplayRect);
  ReleaseSRWLockShared(&g_MMLock);
  return (unsigned int)prcDisplayRect;
}
