/*
 * XREFs of ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9C84
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f30e2042ecad6369967495ac3c5a8818___::Run @ 0x1801C9540 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f30e2042ecad6369967495ac3c5a8818___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9A28 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801C9AC8 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801C9BAC (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801CAB48 (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CleanUpFlow(CBackStackMusicPlayActivationInfo *this)
{
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(this, 0LL);
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(this);
  CMediaPlaybackDataSourceService::s_RevokeService();
  if ( _InterlockedExchange(&this->_fReleaseSelf, 0) )
  {
    CBackStackMusicPlayActivationInfo::_CancelTimer(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x22u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    this->Release(this);
  }
}
