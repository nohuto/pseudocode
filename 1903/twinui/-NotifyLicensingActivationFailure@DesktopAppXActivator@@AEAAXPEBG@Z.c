/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801912A4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___::_ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___ @ 0x18018EF14 (wil--details--ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___--_ScopeExitFn__lambda_417d.c)
 * Callees:
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800B52EC (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014EFAC (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018E3BC (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const wchar_t *packageFullName)
{
  unsigned __int8 v3; // al
  void *v4; // rdx
  const char *v5; // r9
  DWORD CurrentProcessId; // eax
  int v7; // eax
  _TOKEN_USER *value; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *sessionId; // [rsp+40h] [rbp+8h] BYREF
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > user; // [rsp+50h] [rbp+18h] BYREF

  sessionId = this;
  v3 = IsBeginAcquireStoreLicenseForPackageActivationPresent();
  try
  {
    if ( v3 )
    {
      wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&user, v4);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&sessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          0x132u,
          "shell\\twinui\\centennial\\centennialactivation.cpp");
      v7 = PackageRundownNotificationForStoreLicense(
             packageFullName,
             (unsigned int)sessionId,
             user.__ptr_.__value_->User.Sid);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(
          retaddr,
          0x133u,
          "shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v7);
      value = user.__ptr_.__value_;
      user.__ptr_.__value_ = 0LL;
      if ( value )
        operator delete(value);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x135u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      v5);
  }
}
