/*
 * XREFs of ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z @ 0x180190474
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x18018F900 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_EndDWMTransitionRequest(CAppTransitionManager *this, bool forceEnd)
{
  __int64 dwPendingStoryboardID; // rcx
  unsigned int v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  dwPendingStoryboardID = this->_dwPendingStoryboardID;
  if ( !(_DWORD)dwPendingStoryboardID )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33Cu,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      -2147019873);
    return v4;
  }
  if ( forceEnd || (_DWORD)dwPendingStoryboardID != 68 )
  {
    v6 = DwmpEndTransitionRequest(dwPendingStoryboardID);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x341u,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        v6);
      return v4;
    }
  }
  this->_dwPendingStoryboardID = 0;
  return 0LL;
}
