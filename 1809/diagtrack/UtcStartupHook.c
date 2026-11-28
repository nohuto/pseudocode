/*
 * XREFs of UtcStartupHook @ 0x1800044C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18000BDFC (__security_init_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __stdcall UtcStartupHook(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  HANDLE CurrentProcess; // rax
  const char *v8; // r9
  DWORD v9; // ebp
  DWORD pcbData[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char ProcessInformation; // [rsp+78h] [rbp+10h] BYREF
  DWORD pvData; // [rsp+88h] [rbp+20h] BYREF

  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    pcbData[0] = 4;
    pvData = 0;
    CurrentProcess = GetCurrentProcess();
    ProcessInformation = 0;
    if ( NtQueryInformationProcess(CurrentProcess, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x8FD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v8);
      __debugbreak();
    }
    if ( ProcessInformation != 81
      && RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
           L"StartupDelay",
           0x18u,
           0LL,
           &pvData,
           pcbData) )
    {
      pcbData[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
        L"StartupDelay",
        0x18u,
        0LL,
        &pvData,
        pcbData);
    }
    v9 = pvData;
    if ( pvData )
    {
      while ( 1 )
      {
        if ( v9 > 0x3E8 )
          v9 = 1000;
        Sleep(v9);
        pvData -= v9;
        if ( IsDebuggerPresent() )
          break;
        v9 = pvData;
        if ( !pvData )
          return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
      }
      DebugBreak();
    }
  }
  return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
