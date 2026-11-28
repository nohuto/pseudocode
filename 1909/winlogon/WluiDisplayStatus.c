/*
 * XREFs of WluiDisplayStatus @ 0x14001E970
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001B840 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x14002575C (WluiiShutdownImpl.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 */

CLIENT_CALL_RETURN __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx
  ULONG SessionId; // r14d
  CLIENT_CALL_RETURN result; // rax
  unsigned int v9; // r14d
  HANDLE v10; // rcx
  LPDWORD lpcbData; // [rsp+28h] [rbp-180h]
  DWORD cbData; // [rsp+34h] [rbp-174h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-170h] BYREF
  DWORD v14; // [rsp+3Ch] [rbp-16Ch] BYREF
  BYTE v15[4]; // [rsp+40h] [rbp-168h] BYREF
  DWORD v16; // [rsp+44h] [rbp-164h] BYREF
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
      v9 = 16;
      s_VerbosityLevel = 16;
    }
    else
    {
      v9 = 16;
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
          v9 = 64;
        s_VerbosityLevel = v9;
      }
      RegCloseKey(phkResult);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  EnterCriticalSection(&stru_1400C1B58);
  v6 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400C1554 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
    {
LABEL_8:
      v6 = 1;
      goto LABEL_9;
    }
    WluiiShutdownImpl(1LL);
  }
  v10 = ServerReadyEvent;
  if ( ServerReadyEvent )
    goto LABEL_34;
  if ( SessionId )
  {
    if ( (unsigned int)WluiiStartupImpl(1u, hObject, &v16) )
      goto LABEL_37;
LABEL_33:
    v10 = ServerReadyEvent;
    goto LABEL_34;
  }
  if ( !Binding )
  {
    if ( (unsigned int)WluiiStartupImpl(0, hObject, &v16) )
      goto LABEL_37;
    goto LABEL_33;
  }
LABEL_34:
  if ( !SessionId || v10 && !WaitForSingleObject(v10, 0xEA60u) )
  {
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400C1554 = 1;
    goto LABEL_8;
  }
LABEL_37:
  WluiiShutdownImpl(1LL);
LABEL_9:
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v6 )
  {
    LODWORD(lpcbData) = a2;
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, a1, lpcbData).Pointer;
    phkResult = (HKEY)result.Simple;
  }
  else
  {
    return (CLIENT_CALL_RETURN)21LL;
  }
  return result;
}
