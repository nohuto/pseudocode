/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801900B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___::_ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___ @ 0x18018DD20 (wil--details--ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___--_ScopeExitFn__lambda_417d.c)
 * Callees:
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800B718C (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014FD9C (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18018D1EC (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2)
{
  char v3; // al
  __int64 v4; // rdx
  const char *v5; // r9
  DWORD CurrentProcessId; // eax
  const char *v7; // r9
  int v8; // eax
  void *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *pSessionId; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+50h] [rbp+18h] BYREF

  pSessionId = this;
  v3 = IsBeginAcquireStoreLicenseForPackageActivationPresent();
  try
  {
    if ( v3 )
    {
      wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&v12, v4);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x131,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          v7);
      v8 = PackageRundownNotificationForStoreLicense(a2, (unsigned int)pSessionId, *v12);
      if ( v8 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(
          retaddr,
          (void *)0x132,
          (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v8);
      v9 = v12;
      v12 = 0LL;
      if ( v9 )
        operator delete(v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x134,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v5);
  }
}
