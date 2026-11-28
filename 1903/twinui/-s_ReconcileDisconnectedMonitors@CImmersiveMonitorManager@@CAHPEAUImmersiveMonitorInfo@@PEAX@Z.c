/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180088750
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18008878C (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(
        ImmersiveMonitorInfo *pMonitorInfo,
        CImmersiveMonitorManager *pMonitorManager)
{
  if ( !pMonitorInfo->_fReconciled && pMonitorInfo->_fConnected )
  {
    pMonitorInfo->_fConnected = 0;
    pMonitorInfo->_hMonitor = 0LL;
    pMonitorInfo->_mntNotify |= 2u;
    pMonitorInfo->_displayChangeFlags |= 0x20u;
    pMonitorInfo->_spMonitor.ptr_->DestroyPerMonitorComponents(pMonitorInfo->_spMonitor.ptr_);
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pMonitorManager, pMonitorInfo);
  return 1LL;
}
