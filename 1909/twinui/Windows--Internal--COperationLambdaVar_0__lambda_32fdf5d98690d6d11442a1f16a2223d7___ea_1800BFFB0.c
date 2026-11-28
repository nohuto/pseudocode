/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800BFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18020D490 (-BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 16);
  if ( a2 == 1 && a3 >= 0 )
  {
    v5 = CPenWorkspaceExperienceManager::BringToForeground(*(CPenWorkspaceExperienceManager **)(a1 + 8));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x918,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    *(_BYTE *)(a4 + 16) = 1;
    return 0;
  }
  return (unsigned int)a3;
}
