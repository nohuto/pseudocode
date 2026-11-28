/*
 * XREFs of ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x18046F1C4
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18046F028 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F934 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x18046FD5C (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCurrentSessionDataSource(
        CTransportControlsManager *this,
        IMediaPlaybackDataSource **sessionDataSource,
        bool *fIsDataFromShellService)
{
  IServiceProvider *ptr; // rcx
  int v7; // edi
  HRESULT Instance; // eax
  INowPlayingSessionManager *v9; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spSessionManagerTemp; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> currentSession; // [rsp+58h] [rbp+28h] BYREF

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
    if ( this->_spSessionManager.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManagerTemp);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSessionManager);
      v9 = this->_spSessionManager.ptr_;
      v7 = 0;
      spSessionManagerTemp.ptr_ = v9;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManagerTemp);
      Instance = CoCreateInstance(
                   &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                   0LL,
                   4u,
                   &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                   (LPVOID *)&spSessionManagerTemp.ptr_);
      v9 = spSessionManagerTemp.ptr_;
      v7 = Instance;
    }
    if ( v7 >= 0 )
    {
      currentSession.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentSession);
      v7 = v9->get_CurrentSession(v9, &currentSession.ptr_);
      if ( v7 >= 0 )
        v7 = currentSession.ptr_->ActivateMediaPlaybackDataSource(currentSession.ptr_, sessionDataSource);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentSession);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManagerTemp);
  }
  return (unsigned int)v7;
}
