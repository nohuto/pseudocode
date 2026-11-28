/*
 * XREFs of ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CAC0
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18039D350 (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039D65C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_CreatePlayToSession(
        CPlayToCharmSession *this,
        HWND__ *hwnd,
        const wchar_t *pszDeviceId,
        IPlayToDeviceConnectionPriv *pConnection)
{
  int SessionManager; // ebx
  CPlayToCharmSession *v9; // rcx
  unsigned int dwProcessID; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spDataSource; // [rsp+68h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+70h] [rbp-10h] BYREF

  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, &spNowPlayingSessionManager.ptr_);
  if ( SessionManager >= 0 )
  {
    if ( GetWindowThreadProcessId(hwnd, &dwProcessID)
      || (SessionManager = ResultFromKnownLastError(), SessionManager >= 0) )
    {
      spDataSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSource);
      SessionManager = CPlayToCharmSession::_GetMediaPlaybackDataSource(v9, hwnd, &spDataSource.ptr_);
      if ( SessionManager >= 0 )
        SessionManager = spNowPlayingSessionManager.ptr_->AddSession(
                           spNowPlayingSessionManager.ptr_,
                           ST_PlayTo,
                           this->_hwndSource,
                           dwProcessID,
                           this->_spszSourceAppID._pszStringData,
                           (const wchar_t *)L"Local",
                           pszDeviceId,
                           spDataSource.ptr_,
                           pConnection,
                           1,
                           0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSource);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
  return (unsigned int)SessionManager;
}
