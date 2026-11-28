/*
 * XREFs of ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1803578E8
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1803576C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x180357928 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(
        CPlaybackManager *this,
        int AppChange,
        int IsVisible)
{
  __int64 result; // rax

  result = 1LL;
  if ( AppChange > 6 )
  {
    if ( AppChange == 13 )
    {
      return 0LL;
    }
    else if ( AppChange == 14 )
    {
      if ( IsVisible )
        return 2 - (unsigned int)(CPlaybackManager::IsSessionIdle(this) != 0);
    }
  }
  return result;
}
