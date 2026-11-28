/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801A59D0
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801A85A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_5c2bfaa52bf0ed60e0465c66b00bbf22____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1801AA4E0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_5c2bfaa52bf0ed6.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  int v1; // eax
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 18) || !*((_DWORD *)this + 40) )
    return 0LL;
  if ( *((_QWORD *)this + 18)
    && *((_DWORD *)this + 40) == 2
    && (v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25)),
        v2 = v1,
        v1 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      483LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v1);
  }
  else
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1539LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
