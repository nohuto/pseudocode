/*
 * XREFs of ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801CA7B0
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801CA9D8 (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801CA20C (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::_SubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  HRESULT NowPlayingSessionManager; // ebx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spSessionManager; // [rsp+30h] [rbp+8h] BYREF
  EventRegistrationToken ertSessionManager; // [rsp+38h] [rbp+10h]

  NowPlayingSessionManager = 0;
  ertSessionManager.value = 0LL;
  if ( !_InterlockedExchange64(&this->_ertSessionManager.value, 0LL) )
  {
    spSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
    NowPlayingSessionManager = _GetNowPlayingSessionManager((LPVOID *)&spSessionManager.ptr_);
    if ( NowPlayingSessionManager >= 0 )
    {
      NowPlayingSessionManager = spSessionManager.ptr_->RegisterEventHandler(
                                   spSessionManager.ptr_,
                                   (INowPlayingSessionManagerEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INowPlayingSessionManagerEventHandler,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                   &this->_ertSessionManager);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x10u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
  }
  return (unsigned int)NowPlayingSessionManager;
}
