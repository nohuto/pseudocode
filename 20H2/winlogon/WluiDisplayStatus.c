/*
 * XREFs of WluiDisplayStatus @ 0x140013E30
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140013DB0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400140A0 (WluiiWaitForServer.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int Pointer; // ebx
  int v7; // edi
  CLIENT_CALL_RETURN v8; // rax
  unsigned int v10; // edi
  LPDWORD lpcbData; // [rsp+28h] [rbp-180h]
  DWORD cbData; // [rsp+30h] [rbp-178h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-174h] BYREF
  DWORD v14; // [rsp+38h] [rbp-170h] BYREF
  BYTE v15[4]; // [rsp+3Ch] [rbp-16Ch] BYREF
  int v16; // [rsp+40h] [rbp-168h]
  HKEY phkResult; // [rsp+48h] [rbp-160h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-158h] BYREF
  DWORD Type; // [rsp+58h] [rbp-150h] BYREF
  DWORD v20; // [rsp+5Ch] [rbp-14Ch] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-148h] BYREF
  char v22; // [rsp+17Ah] [rbp-2Eh]

  if ( s_VerbosityLevel == -1 )
  {
    s_VerbosityLevel = 64;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v22 == 1 )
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
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
        s_VerbosityLevel = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      v14 = 4;
      if ( !RegQueryValueExW(phkResult, L"VerboseStatus", 0LL, &v20, v15, &v14) )
      {
        if ( *(_DWORD *)v15 )
          v10 = 64;
        s_VerbosityLevel = v10;
      }
      RegCloseKey(phkResult);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400C7C98);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C98);
  if ( v7 )
  {
    LODWORD(lpcbData) = a2;
    v8.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, a1, lpcbData).Pointer;
    Pointer = (unsigned int)v8.Pointer;
    phkResult = (HKEY)v8.Simple;
    v16 = (int)v8.Pointer;
  }
  return Pointer;
}
