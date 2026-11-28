/*
 * XREFs of ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18008878C
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18008839C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180088750 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_RemoveProxyIfNeeded(
        CImmersiveMonitorManager *this,
        ImmersiveMonitorInfo *pMonitorInfo)
{
  if ( pMonitorInfo->_spProxyMonitor.ptr_ && (!pMonitorInfo->_fPrimary || !pMonitorInfo->_fConnected) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pMonitorInfo->_spProxyMonitor);
    this->_pProxyInfo->_wpHostMonitorInfo = 0LL;
    pMonitorInfo->_displayChangeFlags |= 0x40u;
    pMonitorInfo->_mntNotify |= 2u;
  }
  return 0LL;
}
