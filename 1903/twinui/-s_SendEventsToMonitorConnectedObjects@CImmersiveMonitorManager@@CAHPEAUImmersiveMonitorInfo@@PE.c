/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18004A7D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(
        ImmersiveMonitorInfo *pMonitorInfo,
        unsigned int *pSendEventData)
{
  if ( pMonitorInfo->_mntNotify )
    pMonitorInfo->_spMonitor.ptr_->SendNotificationToConnectedObjectsNoLock(
      pMonitorInfo->_spMonitor.ptr_,
      (DisplayChangeSource)pSendEventData[2]);
  return 1LL;
}
