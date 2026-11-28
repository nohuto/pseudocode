/*
 * XREFs of ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801EEE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801EF4F0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::Launch(CDevicesFlowExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDevicesFlowExperienceManager::ShowFlyout((CDevicesFlowExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
