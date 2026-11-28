/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803CFFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803D06C4 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D0984 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803D0C38 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D0C7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803D18A4 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D1904 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803D9E28 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct CEndpointMonitor *a4,
        __int64 *a5)
{
  unsigned int v7; // edi
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  CHardwareButtonFlyout *v11; // r10
  int v12; // ecx
  CTransportControlsManager *v13; // rcx
  CHardwareButtonFlyout *v14; // rcx

  v7 = 1;
  *a5 = 0LL;
  v8 = *((_QWORD *)this + 6);
  if ( v8 )
  {
    if ( a2 == *(_DWORD *)(v8 + 20) )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a3, (__int64)a4) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(v11, v9, v10);
        return 0;
      }
    }
    else if ( a2 == 1025 )
    {
      CHardwareButtonFlyout::RespondToAudioChangeNotification(*((CHardwareButtonFlyout **)this + 6), a4, a3);
    }
    else
    {
      if ( a2 - 1029 <= 0x19 )
      {
        v12 = 37715999;
        if ( _bittest(&v12, a2 - 1029) )
        {
          v13 = *(CTransportControlsManager **)(*(_QWORD *)(v8 + 72) + 88LL);
          if ( v13 )
            CTransportControlsManager::OnMessage(v13, a2, a3, (__int64)a4);
          if ( a2 == 1045 || a2 == 1050 )
          {
            v14 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
            if ( *((_BYTE *)v14 + 242) )
            {
              *((_BYTE *)v14 + 242) = 0;
              CHardwareButtonFlyout::StartDismissTimer(v14);
            }
          }
          return 0;
        }
      }
      switch ( a2 )
      {
        case 0x40Au:
          CHardwareButtonFlyout::ShowFlyout((CHardwareButtonFlyout *)v8, 1, (unsigned int)a4);
          break;
        case 0x40Bu:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification((CHardwareButtonFlyout *)v8);
          break;
        case 0x423u:
          CHardwareButtonFlyout::ShowFlyout((CHardwareButtonFlyout *)v8, 5, a3);
          return 0;
        case 0x21u:
          *a5 = 3LL;
          return 0;
      }
    }
  }
  return v7;
}
