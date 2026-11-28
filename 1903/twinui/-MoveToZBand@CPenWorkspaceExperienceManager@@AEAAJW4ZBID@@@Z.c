/*
 * XREFs of ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180219088
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802184AC (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C0D8 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x18003ED10 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::MoveToZBand(CPenWorkspaceExperienceManager *this, __int64 newZBand)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_viewExperience._viewWrapper.ptr_ )
  {
    v2 = -2147418113;
    v3 = 1954;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = CSingleViewShellExperience::SetWindowBand(&this->_viewExperience, newZBand);
  if ( v2 < 0 )
  {
    v3 = 1955;
    goto LABEL_3;
  }
  return 0LL;
}
