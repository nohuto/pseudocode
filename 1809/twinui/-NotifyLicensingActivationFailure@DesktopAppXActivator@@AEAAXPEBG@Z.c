/*
 * XREFs of ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x180171610
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___::_ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___ @ 0x18016F540 (wil--details--ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___--_ScopeExitFn__lambda_d1fc.c)
 * Callees:
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800A37A0 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012E6C4 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18016ED08 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180172AB4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DesktopAppXActivator *pSessionId; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  pSessionId = this;
  v3 = IsBeginAcquireStoreLicenseForPackageActivationPresent();
  try
  {
    if ( v3 )
    {
      wil::GetTokenInformation<_TOKEN_USER>(&v11, v4);
      CurrentProcessId = GetCurrentProcessId();
      if ( !ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x12D,
          (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
          v7);
      v8 = PackageRundownNotificationForStoreLicense(a2, (unsigned int)pSessionId, *v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(
          retaddr,
          (void *)0x12E,
          (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v8);
      if ( v11 )
        operator delete(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x130,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v5);
  }
}
