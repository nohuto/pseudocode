/*
 * XREFs of ?IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z @ 0x1800B9CF4
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall DesktopAppXActivator::IsServiceRunning(DesktopAppXActivator *this, const wchar_t *serviceName)
{
  SC_HANDLE v3; // rdi
  void *v4; // rcx
  SC_HANDLE v5; // rbx
  void *v6; // rcx
  bool v7; // si
  _SERVICE_STATUS scstatus; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = OpenSCManagerW(0LL, 0LL, 1u);
  v4 = retaddr;
  if ( !v3 )
    goto LABEL_6;
  v5 = OpenServiceW(v3, serviceName, 4u);
  v6 = retaddr;
  if ( !v5 )
    goto LABEL_7;
  memset(&scstatus, 0, sizeof(scstatus));
  if ( !QueryServiceStatus(v5, &scstatus) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x140u, "shell\\twinui\\centennial\\centennialactivation.cpp");
LABEL_6:
    wil::details::in1diag3::_Throw_GetLastError(v4, 0x13Au, "shell\\twinui\\centennial\\centennialactivation.cpp");
LABEL_7:
    wil::details::in1diag3::_Throw_GetLastError(v6, 0x13Du, "shell\\twinui\\centennial\\centennialactivation.cpp");
    __debugbreak();
  }
  v7 = scstatus.dwCurrentState == 4;
  CloseServiceHandle(v5);
  CloseServiceHandle(v3);
  return v7;
}
