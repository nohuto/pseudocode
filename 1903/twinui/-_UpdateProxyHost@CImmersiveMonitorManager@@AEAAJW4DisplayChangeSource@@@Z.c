/*
 * XREFs of ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180088090
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180018CB0 (DPA_EnumCallback.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18001A2A8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_UpdateProxyHost(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source)
{
  unsigned int v2; // ebx
  _DPA *m_hdpa; // rcx
  CImmersiveMonitorManager::FindMonitorData findDataPrimary; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !this->_pProxyInfo->_wpHostMonitorInfo )
  {
    if ( this->_cConnectedMonitors )
    {
      m_hdpa = this->_dpaMonitorInfo.m_hdpa;
      findDataPrimary._pMonitorInfo = 0LL;
      findDataPrimary._how = FMH_BYPRIMARY;
      findDataPrimary._pFindData = 0LL;
      DPA_EnumCallback(
        m_hdpa,
        (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
        &findDataPrimary);
      if ( findDataPrimary._pMonitorInfo )
        return (unsigned int)CImmersiveMonitorManager::_SetProxyHost(this, findDataPrimary._pMonitorInfo, source);
    }
  }
  return v2;
}
