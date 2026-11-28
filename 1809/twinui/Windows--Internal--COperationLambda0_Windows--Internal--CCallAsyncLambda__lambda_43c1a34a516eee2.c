/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_43c1a34a516eee2f7a1fea65ce0cc556____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1802027E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801FDDA0 (-BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_43c1a34a516eee2f7a1fea65ce0cc556____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 1 && (v5 = 0, a3 >= 0) )
  {
    v6 = CPenWorkspaceExperienceManager::BringToForeground(*(CPenWorkspaceExperienceManager **)(a1 + 8));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x845,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    *(_BYTE *)(a4 + 16) = 1;
  }
  else
  {
    return (unsigned int)a3;
  }
  return v5;
}
