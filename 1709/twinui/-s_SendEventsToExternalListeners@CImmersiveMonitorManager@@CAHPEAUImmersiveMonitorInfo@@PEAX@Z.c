/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063FE0
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18002FE98 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     DPA_EnumCallback @ 0x180063C10 (DPA_EnumCallback.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x180056EBC (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(
        ImmersiveMonitorInfo *pMonitorInfo,
        _BYTE *pSendEventData)
{
  MONITOR_NOTIFICATION_TYPE notifyType; // r9d

  notifyType = pMonitorInfo->_mntNotify;
  if ( notifyType )
  {
    s_SendEventsToListeners(
      *(_DWORD *)(*(_QWORD *)pSendEventData + 288LL),
      (CGITRegistrationList *)(*(_QWORD *)pSendEventData + 296LL),
      0LL,
      pMonitorInfo->_spMonitor.ptr_,
      notifyType,
      pMonitorInfo->_displayChangeFlags,
      pMonitorInfo->_identity,
      0,
      0LL);
    if ( (pMonitorInfo->_displayChangeFlags & 0x28) != 0 )
      pSendEventData[12] = 1;
  }
  return 1LL;
}
