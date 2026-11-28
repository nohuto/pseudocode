/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E0080
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E031C (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E06F0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E09C8 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803E0C80 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E0CC0 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803E18A4 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E1900 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803E97C8 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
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
  unsigned int v12; // eax
  int v13; // edx
  CTransportControlsManager *v14; // rcx
  CHardwareButtonFlyout *v15; // rcx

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
      v12 = a2 - 1029;
      if ( a2 - 1029 <= 0x19 )
      {
        v13 = 37715999;
        if ( _bittest(&v13, v12) )
        {
          v14 = *(CTransportControlsManager **)(*(_QWORD *)(v8 + 32) + 88LL);
          if ( v14 )
            CTransportControlsManager::OnMessage(v14, a2, a3, (__int64)a4);
          if ( a2 == 1045 || a2 == 1050 )
          {
            v15 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
            if ( *((_BYTE *)v15 + 202) )
            {
              *((_BYTE *)v15 + 202) = 0;
              CHardwareButtonFlyout::StartDismissTimer(v15);
            }
          }
          return 0;
        }
      }
      switch ( a2 )
      {
        case 0x40Au:
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 1, (unsigned int)a4);
          break;
        case 0x40Bu:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(*((CHardwareButtonFlyout **)this + 6));
          break;
        case 0x423u:
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 5, a3);
          return 0;
        case 0x424u:
          CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(*((CHardwareButtonFlyout **)this + 6));
          return 0;
        case 0x21u:
          *a5 = 3LL;
          return 0;
      }
    }
  }
  return v7;
}
