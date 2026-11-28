/*
 * XREFs of ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801CA20C
 * Callers:
 *     _IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___ @ 0x1801C76F8 (_IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___.c)
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801C8D70 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801C9BAC (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801CA31C (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801CA7B0 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801CA87C (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801CA934 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall _GetNowPlayingSessionManager(LPVOID *ppNowPlayingSessionManager)
{
  return CoCreateInstance(
           &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
           0LL,
           0x17u,
           &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
           ppNowPlayingSessionManager);
}
