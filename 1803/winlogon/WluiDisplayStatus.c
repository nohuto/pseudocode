/*
 * XREFs of WluiDisplayStatus @ 0x14006AAC0
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005245C (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  unsigned int Pointer; // ebx
  int v12; // edi
  CLIENT_CALL_RETURN v13; // rax
  LPDWORD lpcbData; // [rsp+28h] [rbp-170h]
  DWORD cbData; // [rsp+30h] [rbp-168h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-164h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-160h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-158h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-148h] BYREF
  char v20; // [rsp+16Ah] [rbp-2Eh]

  if ( s_VerbosityLevel == -1 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    s_VerbosityLevel = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    v6 = 16;
    if ( GetVersionExW(&VersionInformation) )
    {
      v7 = s_VerbosityLevel;
      if ( v20 == 1 )
        v7 = 16;
      s_VerbosityLevel = v7;
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, Type, Data, &cbData);
      v9 = s_VerbosityLevel;
      if ( !v8 )
        v9 = *(_DWORD *)Data;
      s_VerbosityLevel = v9;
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
          v6 = 64;
        s_VerbosityLevel = v6;
      }
      RegCloseKey(hKey);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400916A8);
  v12 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v12 )
  {
    LODWORD(lpcbData) = a2;
    v13.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390, 7u, 0LL, Binding, a1, lpcbData).Pointer;
    Pointer = (unsigned int)v13.Pointer;
    hKey = (HKEY)v13.Simple;
    Type[1] = (DWORD)v13.Pointer;
  }
  return Pointer;
}
