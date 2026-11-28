/*
 * XREFs of ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180207100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180207010 (-HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnIdleStateChanged(
        CDevicesFlowExperienceManager *this,
        CSingleViewShellExperience *__formal,
        bool isSessionIdle)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !isSessionIdle )
    return 0LL;
  v3 = CDevicesFlowExperienceManager::HideFlyout((CDevicesFlowExperienceManager *)((char *)this - 64));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Fu,
    "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    v3);
  return v4;
}
