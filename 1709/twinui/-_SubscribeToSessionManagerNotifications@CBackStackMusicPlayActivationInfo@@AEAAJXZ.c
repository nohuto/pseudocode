/*
 * XREFs of ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801CA87C
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801CA20C (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(
        CBackStackMusicPlayActivationInfo *this)
{
  HRESULT _a2; // ebx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+48h] [rbp+10h] BYREF

  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  _a2 = _GetNowPlayingSessionManager((LPVOID *)&spNowPlayingSessionManager.ptr_);
  if ( _a2 >= 0 )
    _a2 = spNowPlayingSessionManager.ptr_->RegisterEventHandler(
            spNowPlayingSessionManager.ptr_,
            (INowPlayingSessionManagerEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INowPlayingSessionManagerEventHandler> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            &this->_ertTokenNowPlayingSessionManager);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x1Cu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, _a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  return (unsigned int)_a2;
}
