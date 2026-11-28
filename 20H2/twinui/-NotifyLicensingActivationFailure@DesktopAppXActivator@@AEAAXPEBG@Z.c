/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x180171970
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_484370b527756d00cb68af6cc136cf00_@@@details@wil@@QEAA@XZ @ 0x180170EA0 (--1-$ScopeExitFn@V_lambda_484370b527756d00cb68af6cc136cf00_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180010DD4 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BDC00 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180171FFC (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180172020 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopAppXActivator::NotifyLicensingActivationFailure(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2)
{
  char v3; // al
  const char *v4; // r9
  DWORD CurrentProcessId; // eax
  const char *v6; // r9
  int v7; // eax
  void *v8; // rdx
  unsigned int v9; // r8d
  void *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *pSessionId; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+50h] [rbp+18h] BYREF

  pSessionId = this;
  v3 = IsBeginAcquireStoreLicenseForPackageActivationPresent();
  try
  {
    if ( v3 )
    {
      wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&v13);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x13B,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          v6);
      v7 = PackageRundownNotificationForStoreLicense(a2, (unsigned int)pSessionId, *v13);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(retaddr, v8, v9, (const char *)(unsigned int)v7, -2);
      v10 = v13;
      v13 = 0LL;
      if ( v10 )
        operator delete(v10);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x13E,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4);
  }
}
