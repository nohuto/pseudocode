/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801DAD14
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___::_ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___ @ 0x1801D9114 (wil--details--ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___--_ScopeExitFn__lambda_7e1a.c)
 * Callees:
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800F3EC4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D8978 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBF70 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801DBF90 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const wchar_t *packageFullName)
{
  void *v3; // rdx
  const char *v4; // r9
  DWORD CurrentProcessId; // eax
  int v6; // eax
  unsigned int v7; // edx
  const char *v8; // r8
  void *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *sessionId; // [rsp+40h] [rbp+8h] BYREF
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > user; // [rsp+50h] [rbp+18h] BYREF

  sessionId = this;
  try
  {
    if ( IsBeginAcquireStoreLicenseForPackageActivationPresent() )
    {
      wil::GetTokenInformation<_TOKEN_USER>(&user, v3);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&sessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          0x11Fu,
          "shell\\twinui\\centennial\\centennialactivation.cpp");
      v6 = PackageRundownNotificationForStoreLicense(packageFullName, (unsigned int)sessionId, user._Myptr->User.Sid);
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(retaddr, v7, v8, v6);
      if ( user._Myptr )
        operator delete(user._Myptr);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x122u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      v4);
  }
}
