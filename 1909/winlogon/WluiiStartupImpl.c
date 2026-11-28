/*
 * XREFs of WluiiStartupImpl @ 0x14001B840
 * Callers:
 *     WluiStartup @ 0x14000E488 (WluiStartup.c)
 *     WluiDisplayStatus @ 0x14001E970 (WluiDisplayStatus.c)
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCchPrintfW @ 0x14001BC20 (StringCchPrintfW.c)
 *     WluiiCreateSharedEvents @ 0x14001C140 (WluiiCreateSharedEvents.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiiShutdownImpl @ 0x14002575C (WluiiShutdownImpl.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 */

__int64 __fastcall WluiiStartupImpl(unsigned int a1, void *a2, DWORD *a3)
{
  int v6; // edi
  DWORD CurrentProcessId; // esi
  DWORD SharedEvents; // ebx
  __int64 dwProcessId; // rcx
  HRESULT v10; // eax
  RPC_WSTR StringBinding; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbSid; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchReferencedDomainName; // [rsp+74h] [rbp-94h] BYREF
  DWORD cchName[2]; // [rsp+78h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+108h] [rbp+0h] BYREF
  WCHAR ReferencedDomainName[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE pSid[80]; // [rsp+138h] [rbp+30h] BYREF
  wchar_t pszDest[40]; // [rsp+188h] [rbp+80h] BYREF
  WCHAR CommandLine[256]; // [rsp+1D8h] [rbp+D0h] BYREF
  wchar_t ServerPrincName[280]; // [rsp+3D8h] [rbp+2D0h] BYREF
  WCHAR Name[264]; // [rsp+608h] [rbp+500h] BYREF

  *a3 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start, 0, 0LL);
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
    SharedEvents = WluiiCreateSharedEvents();
    if ( SharedEvents )
      goto LABEL_38;
    if ( v6 )
    {
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  256LL,
                  L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx /testclientprocessid:0x%08x",
                  L"LogonUI.exe",
                  dword_1400C1550,
                  CurrentProcessId,
                  _wnfState.Data[0],
                  _wnfState.Data[1]) >= 0 )
        goto LABEL_10;
    }
    else if ( (int)StringCchPrintfW(
                     (unsigned __int16 *)CommandLine,
                     256LL,
                     L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx",
                     L"LogonUI.exe",
                     dword_1400C1550,
                     _wnfState.Data[0],
                     _wnfState.Data[1]) >= 0 )
    {
LABEL_10:
      memset_0(&StartupInfo, 0, sizeof(StartupInfo));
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
      SharedEvents = GetLastError();
      if ( !SharedEvents )
        goto LABEL_27;
LABEL_38:
      WLEventWrite(&WLEvt_WluiServerStartupFailure);
      goto LABEL_27;
    }
    SharedEvents = 122;
    goto LABEL_38;
  }
LABEL_15:
  if ( !v6 )
  {
    CurrentProcessId = NtCurrentPeb()->SessionId;
    if ( CurrentProcessId == RtlGetCurrentServiceSessionId() )
      CurrentProcessId = RtlGetActiveConsoleId();
  }
  v10 = StringCchPrintfW(pszDest, 0x25uLL, L"3BDB59A0-D736-4D44-9074-C1EE%08X", CurrentProcessId);
  if ( v10 < 0 )
  {
    SharedEvents = (unsigned __int16)v10;
    if ( (_WORD)v10 )
      goto LABEL_38;
  }
  SharedEvents = RpcStringBindingComposeW(pszDest, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &StringBinding);
  if ( SharedEvents )
    goto LABEL_38;
  SharedEvents = RpcBindingFromStringBindingW(StringBinding, &Binding);
  if ( SharedEvents )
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
        if ( StringCchPrintfW(ServerPrincName, 0x111uLL, L"%s\\%s", ReferencedDomainName, Name) >= 0 )
        {
          SecurityQOS.Version = 1;
          *(_QWORD *)&SecurityQOS.Capabilities = 1LL;
          SecurityQOS.ImpersonationType = 2;
          while ( 1 )
          {
            SharedEvents = RpcBindingSetAuthInfoExW(Binding, ServerPrincName, 6u, 0xAu, 0LL, 0, &SecurityQOS);
            if ( !SharedEvents )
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
  if ( SharedEvents )
    WluiiShutdownImpl(a1);
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop, 0, 0LL);
  return SharedEvents;
}
