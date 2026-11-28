/*
 * XREFs of ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18025B928 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnViewDestroying(
        CharmsBarStyleFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer((CharmsBarStyleFlyoutExperienceManager *)((char *)this - 48));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x41Au,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    v2);
  return v3;
}
