/*
 * XREFs of ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x180083048
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800830B0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1803576C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall CPlaybackManager::ReportAppInteractivityChange(
        CPlaybackManager *this,
        const wchar_t *pszAppId,
        unsigned __int64 hostId,
        __MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001 appChange)
{
  CLIENT_CALL_RETURN result; // rax

  result.Simple = 0LL;
  if ( this->_bIsAudioSrvRunning )
    return NdrClientCall3(&PlaybackManagerRpc_ProxyInfo, 0, 0LL, this->_PBMBindingHandle, pszAppId, hostId, appChange);
  return result;
}
