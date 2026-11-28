/*
 * XREFs of ?IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z @ 0x1800C0AE4
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800C0464 (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FA4C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall DesktopAppXActivator::IsServiceRunning(DesktopAppXActivator *this, const WCHAR *a2)
{
  SC_HANDLE v3; // rdi
  const char *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  SC_HANDLE v6; // rbx
  const char *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  const char *v9; // r9
  bool v10; // si
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = OpenSCManagerW(0LL, 0LL, 1u);
  v5 = retaddr;
  if ( !v3 )
    goto LABEL_6;
  v6 = OpenServiceW(v3, a2, 4u);
  v8 = retaddr;
  if ( !v6 )
    goto LABEL_7;
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( !QueryServiceStatus(v6, &ServiceStatus) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x149,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v9);
LABEL_6:
    wil::details::in1diag3::_Throw_GetLastError(
      v5,
      (void *)0x143,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4);
LABEL_7:
    wil::details::in1diag3::_Throw_GetLastError(
      v8,
      (void *)0x146,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v7);
    __debugbreak();
  }
  v10 = ServiceStatus.dwCurrentState == 4;
  CloseServiceHandle(v6);
  CloseServiceHandle(v3);
  return v10;
}
