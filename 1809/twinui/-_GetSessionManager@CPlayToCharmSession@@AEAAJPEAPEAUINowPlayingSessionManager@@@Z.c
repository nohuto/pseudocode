/*
 * XREFs of ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18037C948
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803782D4 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18037ABC0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18037B190 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BDA0 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BEBC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18037CEE8 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToCharmSession::_GetSessionManager(
        CPlayToCharmSession *this,
        struct INowPlayingSessionManager **a2)
{
  AgileGitPtr *v2; // rcx

  *a2 = 0LL;
  v2 = (CPlayToCharmSession *)((char *)this + 88);
  if ( *(_QWORD *)v2 )
    return AgileGitPtr::CopyLocal(v2, &GUID_a7052211_8b56_43c4_8f26_12852f7303a3, (void **)a2);
  else
    return 2147942421LL;
}
