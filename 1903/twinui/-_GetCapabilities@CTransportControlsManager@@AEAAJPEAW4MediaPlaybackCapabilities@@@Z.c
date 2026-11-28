/*
 * XREFs of ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18040D858 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DAC8 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DB64 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18040E014 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18040F544 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x18040FB6C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804107E4 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PEAW4MediaPlaybackCapabilities@@@Z @ 0x180410070 (-_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PE.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180410164 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilities(
        CTransportControlsManager *this,
        MediaPlaybackCapabilities *pmpc)
{
  IMediaPlaybackDataSource *ptr; // rdx
  int CapabilitiesFromDataSource; // ebx
  CTransportControlsManager *v6; // rcx
  bool isDataFromShellService; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> sessionDataSource; // [rsp+40h] [rbp+18h] BYREF

  ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
  if ( ptr )
  {
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(this, ptr, pmpc);
  }
  else
  {
    sessionDataSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                                   this,
                                   &sessionDataSource.ptr_,
                                   &isDataFromShellService);
    if ( CapabilitiesFromDataSource >= 0 )
      CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(
                                     v6,
                                     sessionDataSource.ptr_,
                                     pmpc);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sessionDataSource);
  }
  if ( CapabilitiesFromDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      CapabilitiesFromDataSource);
  }
  return (unsigned int)CapabilitiesFromDataSource;
}
