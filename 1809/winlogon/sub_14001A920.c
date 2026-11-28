/*
 * XREFs of sub_14001A920 @ 0x14001A920
 * Callers:
 *     sub_140019EA0 @ 0x140019EA0 (sub_140019EA0.c)
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 *     sub_14001BC90 @ 0x14001BC90 (sub_14001BC90.c)
 * Callees:
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001AD00 @ 0x14001AD00 (sub_14001AD00.c)
 *     sub_14001AD7C @ 0x14001AD7C (sub_14001AD7C.c)
 *     sub_14001B868 @ 0x14001B868 (sub_14001B868.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14001A920(unsigned int a1, void *a2, DWORD *a3)
{
  int v6; // edi
  DWORD CurrentProcessId; // esi
  DWORD LastError; // ebx
  __int64 dwProcessId; // rcx
  int v10; // eax
  RPC_WSTR StringBinding; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbSid; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchReferencedDomainName; // [rsp+74h] [rbp-94h] BYREF
  DWORD cchName[2]; // [rsp+78h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+108h] [rbp+0h] BYREF
  WCHAR ReferencedDomainName[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE pSid[80]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int16 ObjUuid[40]; // [rsp+188h] [rbp+80h] BYREF
  WCHAR CommandLine[256]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 ServerPrincName[280]; // [rsp+3D8h] [rbp+2D0h] BYREF
  WCHAR Name[264]; // [rsp+608h] [rbp+500h] BYREF

  *a3 = 0;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087AD0) )
    EtwEventWrite(RegHandle, &stru_140087AD0, 0, 0LL);
  if ( (a1 & 0x40000000) != 0 )
  {
    v6 = 1;
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    v6 = 0;
    CurrentProcessId = 0;
  }
  StringBinding = 0LL;
  if ( a1 )
  {
    LastError = sub_14001AD7C();
    if ( LastError )
      goto LABEL_38;
    if ( v6 )
    {
      if ( (int)sub_1400221D0(
                  CommandLine,
                  256LL,
                  L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx /testclientprocessid:0x%08x",
                  L"LogonUI.exe",
                  dword_1400AA3A0,
                  CurrentProcessId,
                  StateName.Data[0],
                  StateName.Data[1]) >= 0 )
        goto LABEL_10;
    }
    else if ( (int)sub_1400221D0(
                     CommandLine,
                     256LL,
                     L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx",
                     L"LogonUI.exe",
                     dword_1400AA3A0,
                     StateName.Data[0],
                     StateName.Data[1]) >= 0 )
    {
LABEL_10:
      memset(&StartupInfo, 0, sizeof(StartupInfo));
      StartupInfo.cb = 104;
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( v6 )
        StartupInfo.lpDesktop = 0LL;
      if ( a2 )
      {
        if ( CreateProcessAsUserW(a2, 0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
        {
LABEL_14:
          hTargetProcessHandle = ProcessInformation.hProcess;
          CloseHandle(ProcessInformation.hThread);
          dwProcessId = ProcessInformation.dwProcessId;
          *a3 = ProcessInformation.dwProcessId;
          RegisterLogonProcess(dwProcessId, 0LL);
          goto LABEL_15;
        }
      }
      else if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        goto LABEL_14;
      }
      LastError = GetLastError();
      if ( !LastError )
        goto LABEL_27;
LABEL_38:
      sub_140019B90(&stru_1400912B8);
      goto LABEL_27;
    }
    LastError = 122;
    goto LABEL_38;
  }
LABEL_15:
  if ( !v6 )
  {
    CurrentProcessId = NtCurrentPeb()->SessionId;
    if ( CurrentProcessId == RtlGetCurrentServiceSessionId() )
      CurrentProcessId = RtlGetActiveConsoleId();
  }
  v10 = sub_14001AD00(ObjUuid, 37LL, L"3BDB59A0-D736-4D44-9074-C1EE%08X", CurrentProcessId);
  if ( v10 < 0 )
  {
    LastError = (unsigned __int16)v10;
    if ( (_WORD)v10 )
      goto LABEL_38;
  }
  LastError = RpcStringBindingComposeW(ObjUuid, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &StringBinding);
  if ( LastError )
    goto LABEL_38;
  LastError = RpcBindingFromStringBindingW(StringBinding, &Binding);
  if ( LastError )
    goto LABEL_38;
  if ( !v6 )
  {
    ServerPrincName[272] = 0;
    cbSid = 68;
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      cchName[0] = 257;
      cchReferencedDomainName = 16;
      if ( LookupAccountSidLocalW(
             pSid,
             Name,
             cchName,
             ReferencedDomainName,
             &cchReferencedDomainName,
             (PSID_NAME_USE)&cchName[1]) )
      {
        if ( (int)sub_14001AD00(ServerPrincName, 273LL, L"%s\\%s", ReferencedDomainName, Name) >= 0 )
        {
          SecurityQOS.Version = 1;
          *(_QWORD *)&SecurityQOS.Capabilities = 1LL;
          SecurityQOS.ImpersonationType = 2;
          while ( 1 )
          {
            LastError = RpcBindingSetAuthInfoExW(Binding, ServerPrincName, 6u, 0xAu, 0LL, 0, &SecurityQOS);
            if ( !LastError )
              break;
            Sleep(0x12Cu);
          }
        }
      }
    }
  }
LABEL_27:
  if ( StringBinding )
    RpcStringFreeW(&StringBinding);
  if ( LastError )
    sub_14001B868(a1);
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087AC0) )
    EtwEventWrite(RegHandle, &stru_140087AC0, 0, 0LL);
  return LastError;
}
