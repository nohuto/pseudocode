/*
 * XREFs of sub_140019EA0 @ 0x140019EA0
 * Callers:
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 * Callees:
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_14001B868 @ 0x14001B868 (sub_14001B868.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

CLIENT_CALL_RETURN __fastcall sub_140019EA0(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx
  ULONG SessionId; // r14d
  CLIENT_CALL_RETURN result; // rax
  int v9; // r14d
  HANDLE v10; // rcx
  LPDWORD lpcbData; // [rsp+28h] [rbp-170h]
  DWORD cbData; // [rsp+30h] [rbp-168h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-164h] BYREF
  unsigned int Pointer; // [rsp+38h] [rbp-160h]
  HKEY hKey; // [rsp+40h] [rbp-158h] BYREF
  DWORD Type; // [rsp+48h] [rbp-150h] BYREF
  _BYTE v17[4]; // [rsp+4Ch] [rbp-14Ch] BYREF
  _BYTE VersionInformation[284]; // [rsp+50h] [rbp-148h] BYREF

  if ( dword_1400A7920 == -1 )
  {
    memset(VersionInformation, 0, sizeof(VersionInformation));
    dword_1400A7920 = 64;
    *(_DWORD *)VersionInformation = 284;
    if ( GetVersionExW((LPOSVERSIONINFOW)VersionInformation) && VersionInformation[282] == 1 )
    {
      v9 = 16;
      dword_1400A7920 = 16;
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
        dword_1400A7920 = *(_DWORD *)Data;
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
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v9 = 64;
        dword_1400A7920 = v9;
      }
      RegCloseKey(hKey);
    }
  }
  if ( a3 > dword_1400A7920 )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400AA988);
  v6 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400AA3A4 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
    {
LABEL_8:
      v6 = 1;
      goto LABEL_9;
    }
    sub_14001B868(1LL);
  }
  v10 = hEvent;
  if ( hEvent )
    goto LABEL_34;
  if ( SessionId )
  {
    if ( (unsigned int)sub_14001A920(1LL, phNewToken, v17) )
      goto LABEL_37;
LABEL_33:
    v10 = hEvent;
    goto LABEL_34;
  }
  if ( !Binding )
  {
    if ( (unsigned int)sub_14001A920(0LL, phNewToken, v17) )
      goto LABEL_37;
    goto LABEL_33;
  }
LABEL_34:
  if ( !SessionId || v10 && !WaitForSingleObject(v10, 0xEA60u) )
  {
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400AA3A4 = 1;
    goto LABEL_8;
  }
LABEL_37:
  sub_14001B868(1LL);
LABEL_9:
  LeaveCriticalSection(&stru_1400AA988);
  if ( v6 )
  {
    LODWORD(lpcbData) = a2;
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, 0LL, Binding, a1, lpcbData).Pointer;
    hKey = (HKEY)result.Simple;
    Pointer = (unsigned int)result.Pointer;
  }
  else
  {
    return (CLIENT_CALL_RETURN)Pointer;
  }
  return result;
}
