/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801FDDA0
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180200950 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_43c1a34a516eee2f7a1fea65ce0cc556____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1802027E0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_43c1a34a516eee2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  int v1; // eax
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 18) )
    return 0LL;
  v1 = *((_DWORD *)this + 40);
  if ( !v1 )
    return 0LL;
  if ( v1 != 2
    || (v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25)), v2 >= 0) )
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x61D,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
