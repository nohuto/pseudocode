/*
 * XREFs of ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180410164
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180410920 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180410D80 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCurrentSessionDataSource(
        CTransportControlsManager *this,
        IMediaPlaybackDataSource **sessionDataSource,
        bool *fIsDataFromShellService)
{
  IServiceProvider *ptr; // rcx
  int v7; // edi
  INowPlayingSessionManager *v8; // rbx
  HRESULT Instance; // eax
  INowPlayingSessionManager *v10; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spSessionManagerTemp; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> currentSession; // [rsp+58h] [rbp+10h] BYREF

  *sessionDataSource = 0LL;
  *fIsDataFromShellService = 0;
  ptr = this->_spShellServiceProvider.ptr_;
  if ( !ptr
    || (v7 = ptr->QueryService(
               ptr,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               (void **)sessionDataSource),
        *fIsDataFromShellService = v7 >= 0,
        v7 < 0) )
  {
    spSessionManagerTemp.ptr_ = 0LL;
    v8 = this->_spSessionManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionManagerTemp);
    if ( v8 )
    {
      v10 = this->_spSessionManager.ptr_;
      if ( v10 )
      {
        v10->AddRef(this->_spSessionManager.ptr_);
        v10 = this->_spSessionManager.ptr_;
      }
      spSessionManagerTemp.ptr_ = v10;
      v7 = 0;
    }
    else
    {
      Instance = CoCreateInstance(
                   &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                   0LL,
                   4u,
                   &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                   (LPVOID *)&spSessionManagerTemp.ptr_);
      v10 = spSessionManagerTemp.ptr_;
      v7 = Instance;
    }
    if ( v7 >= 0 )
    {
      currentSession.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentSession);
      v7 = v10->get_CurrentSession(v10, &currentSession.ptr_);
      if ( v7 >= 0 )
        v7 = currentSession.ptr_->ActivateMediaPlaybackDataSource(currentSession.ptr_, sessionDataSource);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentSession);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionManagerTemp);
  }
  return (unsigned int)v7;
}
