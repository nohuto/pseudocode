/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801C8FB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801C9AC8 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9D0C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 *     WPP_SF_qdDd @ 0x1801CAF10 (WPP_SF_qdDd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnMediaPlaybackDataChangedEvent(
        CBackStackMusicPlayActivationInfo *this,
        IMediaPlaybackDataSource *pSource,
        const _GUID *dcEvent)
{
  int id; // edi
  int _a4; // esi
  unsigned int Logger; // eax
  unsigned int v8; // ebp
  CBackStackMusicPlayActivationInfo *v9; // rbx
  MediaPlaybackInfo mpInfo; // [rsp+40h] [rbp-48h] BYREF

  id = 0;
  _a4 = (int)dcEvent;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackStackMusicPlay_Playback_Started);
  if ( _a4 )
  {
    if ( _a4 == 1 )
      _InterlockedOr((volatile signed __int32 *)&this->_hwnd, 1u);
  }
  else
  {
    id = pSource->GetMediaPlaybackInfo(pSource, &mpInfo);
    if ( id >= 0 && (mpInfo.propsValid & 2) != 0 && mpInfo.playbackState == MediaPlaybackState_Playing )
      _InterlockedOr((volatile signed __int32 *)&this->_hwnd, 2u);
  }
  Logger = _InterlockedCompareExchange((volatile signed __int32 *)&this->_hwnd, 128, 3);
  v8 = Logger;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qdDd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      (unsigned __int16)pSource,
      dcEvent,
      &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>,
      _a4,
      Logger,
      id);
  }
  if ( v8 == 3 )
  {
    v9 = (CBackStackMusicPlayActivationInfo *)((char *)this - 128);
    if ( CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(v9) >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x18u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, v9);
      }
      CBackStackMusicPlayActivationInfo::_CompleteFlow(v9);
    }
  }
  return (unsigned int)id;
}
