/*
 * XREFs of ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039D65C
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x180398F7C (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18039B8F0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18039BEB0 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CAC0 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18039DC04 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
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
  if ( p_spAgileNowPlayingSessionManager->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &p_spAgileNowPlayingSessionManager->m_agileRef,
             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
             (void **)ppSessionManager);
  else
    return 2147942421LL;
}
