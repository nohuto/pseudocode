/*
 * XREFs of ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801CA6B0
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801C8D70 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(
        CBackStackMusicPlayActivationInfo *this,
        INowPlayingSession *pNowPlayingSession)
{
  __int64 v4; // rdx
  int _a2; // ebx
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaTransportControls; // [rsp+48h] [rbp+10h] BYREF

  spMediaTransportControls.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaTransportControls);
  _a2 = pNowPlayingSession->ActivateMediaPlaybackDataSource(
          pNowPlayingSession,
          (IMediaPlaybackDataSource **)&spMediaTransportControls);
  if ( _a2 >= 0 )
  {
    _a2 = AgileGitPtr::Initialize(
            &this->_gpMediaTransportControls,
            v4,
            &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
            spMediaTransportControls.ptr_);
    if ( _a2 >= 0 )
    {
      _a2 = spMediaTransportControls.ptr_->RegisterEventHandler(
              spMediaTransportControls.ptr_,
              (IMediaPlaybackDataChangedEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
              &this->_ertTokenMediaTransportControls);
      if ( _a2 < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_gpMediaTransportControls);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 22),
          0x1Au,
          WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
          this,
          _a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaTransportControls);
  return (unsigned int)_a2;
}
