/*
 * XREFs of ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x18003F0EC
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003F150 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x180327C70 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall CPlaybackManager::ReportAppInteractivityChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  CLIENT_CALL_RETURN result; // rax

  result.Simple = 0LL;
  if ( *(_BYTE *)(a1 + 304) )
    return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, *(_QWORD *)(a1 + 240), a2, a3, a4);
  return result;
}
