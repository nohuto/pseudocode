/*
 * XREFs of UtcStartupHook @ 0x1800047C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18000BF1C (__security_init_cookie.c)
 */

BOOL __stdcall UtcStartupHook(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  HANDLE CurrentProcess; // rax
  DWORD v8; // ebp
  DWORD pcbData[10]; // [rsp+40h] [rbp-28h] BYREF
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
      _o_terminate();
      JUMPOUT(0x180039E98LL);
    }
    if ( ProcessInformation != 81
      && RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
           (LPCWSTR)L"StartupDelay",
           0x18u,
           0LL,
           &pvData,
           pcbData) )
    {
      pcbData[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
        (LPCWSTR)L"StartupDelay",
        0x18u,
        0LL,
        &pvData,
        pcbData);
    }
    v8 = pvData;
    if ( pvData )
    {
      while ( 1 )
      {
        if ( v8 > 0x3E8 )
          v8 = 1000;
        Sleep(v8);
        pvData -= v8;
        if ( IsDebuggerPresent() )
          break;
        v8 = pvData;
        if ( !pvData )
          return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
      }
      DebugBreak();
    }
  }
  return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
