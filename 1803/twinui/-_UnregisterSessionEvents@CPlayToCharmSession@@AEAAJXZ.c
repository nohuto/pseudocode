/*
 * XREFs of ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18031AE7C
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180317DD0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x180318110 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x180319510 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterSessionEvents(CPlayToCharmSession *this)
{
  int SessionManager; // edi
  struct INowPlayingSessionManager *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, &v4);
  if ( SessionManager >= 0 && *((_QWORD *)this + 28) )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, _QWORD))(*(_QWORD *)v4 + 112LL))(
                       v4,
                       *((_QWORD *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return (unsigned int)SessionManager;
}
