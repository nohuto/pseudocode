/*
 * XREFs of WluiiStartupImpl @ 0x14006A0E0
 * Callers:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 *     WluiStartup @ 0x14006B954 (WluiStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WluiiCreateSharedEvents @ 0x140069E40 (WluiiCreateSharedEvents.c)
 *     WluiiShutdownImpl @ 0x14006A004 (WluiiShutdownImpl.c)
 *     WluiiGetSystemAccountSamName @ 0x14006BB84 (WluiiGetSystemAccountSamName.c)
 */

__int64 __fastcall WluiiStartupImpl(int a1, void *a2, DWORD *a3)
{
  int v6; // esi
  DWORD CurrentProcessId; // edi
  unsigned int SharedEvents; // ebx
  int v9; // eax
  WCHAR *v11; // rax
  BOOL v12; // eax
  __int64 dwProcessId; // rcx
  int v14; // eax
  RPC_WSTR String; // [rsp+60h] [rbp-A0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 ObjUuid[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR CommandLine[256]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int16 ServerPrincName[280]; // [rsp+350h] [rbp+250h] BYREF

  *a3 = 0;
  WLEventWrite(&WLEvt_WluiServerStartup_Start);
  v6 = a1 & 0x40000000;
  if ( (a1 & 0x40000000) != 0 )
    CurrentProcessId = GetCurrentProcessId();
  else
    CurrentProcessId = 0;
  String = 0LL;
  if ( !a1 )
    goto LABEL_26;
  SharedEvents = WluiiCreateSharedEvents();
  if ( SharedEvents )
  {
LABEL_11:
    WLEventWrite(&WLEvt_WluiServerStartupFailure);
    goto LABEL_12;
  }
  if ( v6 )
    v9 = StringCchPrintfW(
           (unsigned __int16 *)CommandLine,
           0x100uLL,
           (size_t *)L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx /testclientprocessid:0x%08x",
           L"LogonUI.exe",
           dword_140090D0C,
           CurrentProcessId,
           _wnfState.Data[0],
           _wnfState.Data[1]);
  else
    v9 = StringCchPrintfW(
           (unsigned __int16 *)CommandLine,
           0x100uLL,
           (size_t *)L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx",
           L"LogonUI.exe",
           dword_140090D0C,
           _wnfState.Data[0],
           _wnfState.Data[1]);
  if ( v9 < 0 )
  {
    SharedEvents = 122;
    goto LABEL_11;
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  v11 = (WCHAR *)L"Winsta0\\Winlogon";
  if ( v6 )
    v11 = 0LL;
  StartupInfo.lpDesktop = v11;
  if ( a2 )
    v12 = CreateProcessAsUserW(a2, 0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
  else
    v12 = CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
  if ( v12 )
  {
    hTargetProcessHandle = ProcessInformation.hProcess;
    CloseHandle(ProcessInformation.hThread);
    dwProcessId = ProcessInformation.dwProcessId;
    *a3 = ProcessInformation.dwProcessId;
    RegisterLogonProcess(dwProcessId, 0LL);
LABEL_26:
    if ( !v6 )
    {
      CurrentProcessId = NtCurrentPeb()->SessionId;
      if ( CurrentProcessId == RtlGetCurrentServiceSessionId() )
        CurrentProcessId = RtlGetActiveConsoleId();
    }
    v14 = StringCchPrintfW(ObjUuid, 0x25uLL, (size_t *)L"3BDB59A0-D736-4D44-9074-C1EE%08X", CurrentProcessId);
    if ( v14 < 0 )
    {
      SharedEvents = (unsigned __int16)v14;
      if ( (_WORD)v14 )
        goto LABEL_11;
    }
    SharedEvents = RpcStringBindingComposeW(ObjUuid, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
    if ( SharedEvents )
      goto LABEL_11;
    SharedEvents = RpcBindingFromStringBindingW(String, &Binding);
    if ( SharedEvents )
      goto LABEL_11;
    if ( !v6 && (unsigned int)WluiiGetSystemAccountSamName(ServerPrincName) )
    {
      SecurityQOS.ImpersonationType = 2;
      SecurityQOS.Version = 1;
      *(_QWORD *)&SecurityQOS.Capabilities = 1LL;
      while ( 1 )
      {
        SharedEvents = RpcBindingSetAuthInfoExW(Binding, ServerPrincName, 6u, 0xAu, 0LL, 0, &SecurityQOS);
        if ( !SharedEvents )
          break;
        Sleep(0x12Cu);
      }
    }
    goto LABEL_12;
  }
  SharedEvents = GetLastError();
  if ( SharedEvents )
    goto LABEL_11;
LABEL_12:
  if ( String )
    RpcStringFreeW(&String);
  if ( SharedEvents )
    WluiiShutdownImpl(a1);
  WLEventWrite(&WLEvt_WluiServerStartup_Stop);
  return SharedEvents;
}
