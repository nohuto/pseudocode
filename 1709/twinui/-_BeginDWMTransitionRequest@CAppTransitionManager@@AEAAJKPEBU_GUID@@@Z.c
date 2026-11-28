/*
 * XREFs of ?_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z @ 0x1801903BC
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppTransitionManager::_BeginDWMTransitionRequest(
        CAppTransitionManager *this,
        unsigned int dwStoryboardID,
        const _GUID *pguidScenario)
{
  __int64 result; // rax

  result = DwmpBeginTransitionRequestWithGUID(dwStoryboardID, pguidScenario);
  if ( (int)result >= 0 )
  {
    this->_dwPendingStoryboardID = dwStoryboardID;
    return 0LL;
  }
  return result;
}
