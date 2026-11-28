/*
 * XREFs of ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB350
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803C8280 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1803C85C0 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803C99E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1803CAE2C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterSessionEvents(CPlayToCharmSession *this)
{
  int SessionManager; // edi
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+38h] [rbp+10h] BYREF

  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, &spNowPlayingSessionManager.ptr_);
  if ( SessionManager >= 0 && this->_sessionManagerToken.value )
  {
    SessionManager = ((__int64 (__fastcall *)(INowPlayingSessionManager *, __int64))spNowPlayingSessionManager.ptr_->UnregisterEventHandler)(
                       spNowPlayingSessionManager.ptr_,
                       this->_sessionManagerToken.value);
    this->_sessionManagerToken.value = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  return (unsigned int)SessionManager;
}
