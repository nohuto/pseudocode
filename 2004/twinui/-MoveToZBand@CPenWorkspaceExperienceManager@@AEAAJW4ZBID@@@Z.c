/*
 * XREFs of ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1801F7300
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F5E08 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FA73C (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180096CBC (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::MoveToZBand(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 160) )
  {
    v1 = -2147418113;
    v2 = 2053LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = CSingleViewShellExperience::SetWindowBand(a1 + 136);
  if ( v1 < 0 )
  {
    v2 = 2054LL;
    goto LABEL_3;
  }
  return 0LL;
}
