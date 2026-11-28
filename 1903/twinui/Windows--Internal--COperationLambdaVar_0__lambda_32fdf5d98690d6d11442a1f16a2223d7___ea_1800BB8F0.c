/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800BB8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180216F20 (-BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 16);
  if ( hr == 1 && (int)result >= 0 )
  {
    v5 = CPenWorkspaceExperienceManager::BringToForeground(*(CPenWorkspaceExperienceManager **)(stage + 8));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x918u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5);
    *(_BYTE *)(a4 + 16) = 1;
    LODWORD(result) = 0;
  }
  return (unsigned int)result;
}
