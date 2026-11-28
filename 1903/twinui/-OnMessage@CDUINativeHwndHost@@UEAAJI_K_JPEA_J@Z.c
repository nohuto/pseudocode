/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180404130
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804047A0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404A70 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x180404D28 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18040596C (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804059C8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        unsigned int uMsg,
        unsigned __int64 wParam,
        CEndpointMonitor *lParam,
        __int64 *lResult)
{
  unsigned int v7; // edi
  CHardwareButtonFlyout *pFlyout; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  CHardwareButtonFlyout *v11; // r10
  int v12; // ecx
  CTransportControlsManager *pTCManager; // rcx
  CHardwareButtonFlyout *v14; // rcx

  v7 = 1;
  *lResult = 0LL;
  pFlyout = this->_pFlyout;
  if ( pFlyout )
  {
    if ( uMsg == pFlyout->ShellHookMessage )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(wParam, (__int64)lParam) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(v11, v9, v10);
        return 0;
      }
    }
    else if ( uMsg == 1025 )
    {
      CHardwareButtonFlyout::RespondToAudioChangeNotification(this->_pFlyout, lParam, wParam);
    }
    else
    {
      if ( uMsg - 1029 <= 0x19 )
      {
        v12 = 37715999;
        if ( _bittest(&v12, uMsg - 1029) )
        {
          pTCManager = pFlyout->_ptcElement->_pTCManager;
          if ( pTCManager )
            CTransportControlsManager::OnMessage(pTCManager, uMsg, wParam, (__int64)lParam);
          if ( uMsg == 1045 || uMsg == 1050 )
          {
            v14 = this->_pFlyout;
            if ( v14->_fWaitingForMediaInfoChanged )
            {
              v14->_fWaitingForMediaInfoChanged = 0;
              CHardwareButtonFlyout::StartDismissTimer(v14);
            }
          }
          return 0;
        }
      }
      switch ( uMsg )
      {
        case 0x40Au:
          CHardwareButtonFlyout::ShowFlyout(pFlyout, 1, (unsigned int)lParam);
          break;
        case 0x40Bu:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(pFlyout);
          break;
        case 0x423u:
          CHardwareButtonFlyout::ShowFlyout(pFlyout, 5, wParam);
          return 0;
        case 0x21u:
          *lResult = 3LL;
          return 0;
      }
    }
  }
  return v7;
}
