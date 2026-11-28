/*
 * XREFs of ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180319E18
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x180319C68 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18031A670 (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_CreatePlayToSession(
        CPlayToCharmSession *this,
        HWND a2,
        const unsigned __int16 *a3,
        struct IPlayToDeviceConnectionPriv *a4)
{
  signed int SessionManager; // ebx
  CPlayToCharmSession *v9; // rcx
  DWORD dwProcessId; // [rsp+60h] [rbp-20h] BYREF
  struct IMediaPlaybackDataSource *v12; // [rsp+68h] [rbp-18h] BYREF
  struct INowPlayingSessionManager *v13[2]; // [rsp+70h] [rbp-10h] BYREF

  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, v13);
  if ( SessionManager >= 0 )
  {
    if ( GetWindowThreadProcessId(a2, &dwProcessId)
      || (SessionManager = ResultFromKnownLastError(), SessionManager >= 0) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      SessionManager = CPlayToCharmSession::_GetMediaPlaybackDataSource(v9, a2, &v12);
      if ( SessionManager >= 0 )
        SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, __int64, _QWORD, _QWORD, _QWORD, const char *, const unsigned __int16 *, struct IMediaPlaybackDataSource *, struct IPlayToDeviceConnectionPriv *, int, _QWORD))(*(_QWORD *)v13[0] + 40LL))(
                           v13[0],
                           1LL,
                           *((_QWORD *)this + 15),
                           dwProcessId,
                           *((_QWORD *)this + 18),
                           L"Local",
                           a3,
                           v12,
                           a4,
                           1,
                           0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)SessionManager;
}
