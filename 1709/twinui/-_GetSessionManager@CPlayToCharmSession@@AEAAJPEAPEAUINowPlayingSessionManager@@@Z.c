/*
 * XREFs of ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1803CAE2C
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803C6994 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803C8B40 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803C9170 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803C9720 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA2D8 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA3F0 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB350 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToCharmSession::_GetSessionManager(
        CPlayToCharmSession *this,
        INowPlayingSessionManager **ppSessionManager)
{
  AgileGitPtr *p_spAgileNowPlayingSessionManager; // rcx

  *ppSessionManager = 0LL;
  p_spAgileNowPlayingSessionManager = &this->_spAgileNowPlayingSessionManager;
  if ( p_spAgileNowPlayingSessionManager->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(
             p_spAgileNowPlayingSessionManager,
             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
             (void **)ppSessionManager);
  else
    return 2147942421LL;
}
