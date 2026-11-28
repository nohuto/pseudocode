/*
 * XREFs of WluiDisplayStatus @ 0x14001F350
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001F2E4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int Pointer; // ebx
  int v7; // edi
  CLIENT_CALL_RETURN v8; // rax
  unsigned int v10; // edi
  LPDWORD lpcbData; // [rsp+28h] [rbp-170h]
  DWORD cbData; // [rsp+30h] [rbp-168h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-164h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-160h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-158h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-148h] BYREF
  char v17; // [rsp+16Ah] [rbp-2Eh]

  if ( s_VerbosityLevel == -1 )
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    s_VerbosityLevel = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v17 == 1 )
    {
      v10 = 16;
      s_VerbosityLevel = 16;
    }
    else
    {
      v10 = 16;
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, Type, Data, &cbData) )
        s_VerbosityLevel = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v10 = 64;
        s_VerbosityLevel = v10;
      }
      RegCloseKey(hKey);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_14009A4F8);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v7 )
  {
    LODWORD(lpcbData) = a2;
    v8.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, 0LL, Binding, a1, lpcbData).Pointer;
    Pointer = (unsigned int)v8.Pointer;
    hKey = (HKEY)v8.Simple;
    Type[1] = (DWORD)v8.Pointer;
  }
  return Pointer;
}
