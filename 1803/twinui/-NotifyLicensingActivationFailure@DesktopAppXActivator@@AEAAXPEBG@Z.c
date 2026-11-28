/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x18011DFD4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___::_ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___ @ 0x18011C35C (wil--details--ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___--_ScopeExitFn__lambda_7710.c)
 * Callees:
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x18005D104 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18011BBB8 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F2D0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011F2F0 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  const char *v4; // r9
  DWORD CurrentProcessId; // eax
  const char *v6; // r9
  int v7; // eax
  void *v8; // rdx
  unsigned int v9; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *pSessionId; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+50h] [rbp+18h] BYREF

  pSessionId = this;
  try
  {
    if ( IsBeginAcquireStoreLicenseForPackageActivationPresent() )
    {
      wil::GetTokenInformation<_TOKEN_USER>(&v12, v3);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x120,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          v6);
      v7 = PackageRundownNotificationForStoreLicense(a2, (unsigned int)pSessionId, *v12);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(retaddr, v8, v9, (const char *)(unsigned int)v7, -2);
      if ( v12 )
        operator delete(v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x123,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4);
  }
}
