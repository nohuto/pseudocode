/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140012934 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140018C98 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140019A40 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B980 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14002CDE4 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140031C24 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400535B8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140053BF8 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140053F0C (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400590F0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140066468 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

unsigned int __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  unsigned __int16 *v3; // rsi
  char v4; // r13
  char v5; // r14
  char v6; // di
  char *GlobalTraceLoggingActivity; // r12
  __int64 v8; // rcx
  CMachine *v9; // rcx
  CSession *v10; // rcx
  unsigned __int16 *v11; // rdi
  size_t v12; // rbx
  __int64 v13; // rax
  bool v14; // r12
  __int64 v15; // rcx
  char v16; // di
  wchar_t **v17; // r8
  __int64 v18; // rdx
  wchar_t *v19; // rbx
  __int64 v20; // r8
  CSession *v21; // rcx
  char v22; // al
  char LastError; // al
  unsigned int started; // eax
  wchar_t **v25; // r8
  HANDLE hProcess; // rcx
  char *v27; // rax
  _QWORD *v28; // rsi
  HANDLE *v29; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v31; // rax
  DWORD v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r9
  HANDLE ProcessHeap; // rax
  __int64 v36; // rdx
  int v37; // edx
  int v38; // eax
  unsigned int v40; // [rsp+44h] [rbp-C14h] BYREF
  char v41; // [rsp+48h] [rbp-C10h]
  char v42; // [rsp+49h] [rbp-C0Fh]
  wchar_t *String; // [rsp+50h] [rbp-C08h] BYREF
  char v44; // [rsp+58h] [rbp-C00h]
  char v45; // [rsp+59h] [rbp-BFFh]
  int v46; // [rsp+5Ch] [rbp-BFCh] BYREF
  unsigned int v47; // [rsp+60h] [rbp-BF8h] BYREF
  int v48; // [rsp+64h] [rbp-BF4h] BYREF
  struct _WINLOGON_JOB *v49; // [rsp+68h] [rbp-BF0h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+70h] [rbp-BE8h] BYREF
  struct _StateMachineCallContext *v51; // [rsp+88h] [rbp-BD0h]
  wchar_t *v52; // [rsp+90h] [rbp-BC8h]
  char *v53; // [rsp+98h] [rbp-BC0h]
  char *v54; // [rsp+A0h] [rbp-BB8h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-BB0h]
  struct _STARTUPINFOW v56; // [rsp+B0h] [rbp-BA8h] BYREF
  _BYTE v57[754]; // [rsp+120h] [rbp-B38h] BYREF
  wchar_t String2[959]; // [rsp+412h] [rbp-846h] BYREF
  unsigned __int16 *v59; // [rsp+B90h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+B98h] [rbp-C0h]
  __int64 v61; // [rsp+BA0h] [rbp-B8h]
  _BYTE v62[32]; // [rsp+BB0h] [rbp-A8h] BYREF
  int *v63; // [rsp+BD0h] [rbp-88h]
  __int64 v64; // [rsp+BD8h] [rbp-80h]
  unsigned int *v65; // [rsp+BE0h] [rbp-78h]
  __int64 v66; // [rsp+BE8h] [rbp-70h]
  _BYTE pData[32]; // [rsp+BF0h] [rbp-68h] BYREF
  int *v68; // [rsp+C10h] [rbp-48h]
  __int64 v69; // [rsp+C18h] [rbp-40h]

  v51 = a1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 173LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  v55 = *((_QWORD *)a1 + 1);
  v2 = v55;
  v40 = 87;
  memset_0(&v56, 0, sizeof(v56));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v49 = 0LL;
  v4 = 0;
  v42 = 0;
  v5 = 0;
  v6 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v55);
  v53 = GlobalTraceLoggingActivity;
  if ( (unsigned int)CSession::QueryRemoteSessionType(v8) == 8 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        174LL,
        &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        *(unsigned int *)(*(_QWORD *)(v55 + 16) + 88LL));
      v10 = WPP_GLOBAL_Control;
    }
    v40 = 0;
    goto LABEL_128;
  }
  v47 = 0;
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"EnableSiHostIntegration",
    0,
    &v47);
  if ( v47 && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 296LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 176LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v5 = 1;
    v41 = 1;
  }
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400951D0 & 0x200000000000LL) != 0
    && (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
  {
    v48 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v68 = &v48;
    v69 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140080F90,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = 1;
  g_fShellStartupReached = 1;
  v40 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v40 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v40 = 14;
      v10 = WPP_GLOBAL_Control;
      goto LABEL_128;
    }
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v3);
  }
  v11 = (unsigned __int16 *)&unk_14007CA2C;
  if ( v3 )
    v11 = v3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( v11[v13] );
    v59 = v11;
    v60 = (unsigned int)(2 * v13 + 2);
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v59);
  }
  else
  {
    v12 = -1LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 172LL) && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)(v2 + 16) + 64LL));
  v14 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1;
  v44 = v14;
  if ( !v14 )
  {
    memset_0(v57, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v15) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v57, 2664, &v48) && String2[0] )
      {
        do
          ++v12;
        while ( String2[v12] );
        if ( !_wcsnicmp(L"rdpinit.exe", String2, v12) )
        {
          v16 = 1;
          v42 = 1;
          goto LABEL_57;
        }
        v14 = 1;
        v44 = 1;
      }
    }
  }
  v16 = 0;
LABEL_57:
  v56.cb = 104;
  v56.dwFlags = 1;
  v56.wShowWindow = 2;
  v56.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 320LL) )
  {
    v56.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v51);
  }
  v19 = wcstok(v3, L",", v17);
  v52 = v19;
  while ( 1 )
  {
    if ( !v19 )
    {
      if ( v5 )
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Stop, 0, 0LL);
      CUser::StartDeferredPostAuthenticationWork(*(PTP_TIMER **)(v2 + 24), v18, v20);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 185LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
        v10 = WPP_GLOBAL_Control;
      }
      v40 = 0;
      goto LABEL_127;
    }
    while ( iswspace(*v19) )
      v52 = ++v19;
    v40 = CUser::CreateProcessW(*(CUser **)(v2 + 24), 0LL, (WCHAR *)v19, v14 ? 4 : 0, &v56, &hObject, 1);
    if ( v40 )
    {
      if ( v14 || v16 || !*(_DWORD *)(*(_QWORD *)(v2 + 24) + 152LL) && GetLastError() != 2 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              178,
              (unsigned int)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
              (_DWORD)v19,
              LastError);
            v10 = WPP_GLOBAL_Control;
          }
          if ( v10 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v10 + 7) & 0x1000) != 0
            && *((_BYTE *)v10 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v10 + 2),
              179,
              (unsigned int)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
              (_DWORD)v19,
              v40);
            v10 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_127;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            180,
            (unsigned int)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
            (_DWORD)v19,
            v40);
          v21 = WPP_GLOBAL_Control;
        }
        if ( v21 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v21 + 7) & 0x1000) != 0
          && *((_BYTE *)v21 + 25) >= 2u )
        {
          v22 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            181,
            (unsigned int)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
            (_DWORD)v19,
            v22);
        }
      }
      v40 = 0;
    }
    if ( !v14 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v19, hObject.hProcess);
        v5 = 0;
        v41 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_116;
    }
    started = StartProcessInJob(&hObject, 0, &v49);
    v40 = started;
    if ( started )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 182LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, started);
        v10 = WPP_GLOBAL_Control;
      }
      goto LABEL_127;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v19, hObject.hProcess);
        v5 = 0;
        v41 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v4 )
    {
      v4 = 1;
      v45 = 1;
      v27 = (char *)WLAlloc(0x28uLL);
      v28 = v27;
      v54 = v27;
      if ( !v27 )
      {
        v40 = 14;
        v10 = WPP_GLOBAL_Control;
        goto LABEL_127;
      }
      v29 = (HANDLE *)(v27 + 16);
      CurrentProcess = GetCurrentProcess();
      v31 = GetCurrentProcess();
      if ( !DuplicateHandle(v31, *((HANDLE *)v49 + 4), CurrentProcess, v29, 0, 0, 2u) )
      {
        v32 = GetLastError();
        v40 = v32;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v33 = 183LL;
          v34 = v32;
LABEL_107:
          WPP_SF_D(*((_QWORD *)v10 + 2), v33, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v34);
          v10 = WPP_GLOBAL_Control;
          goto LABEL_127;
        }
        goto LABEL_127;
      }
      *v28 = *((_QWORD *)v49 + 3);
      v28[3] = *(_QWORD *)v51;
      v28[1] = 0LL;
      v28[4] = v2;
      TSJobCallback(v28, 1u);
      if ( !v28[1] )
        break;
    }
LABEL_116:
    v19 = wcstok(0LL, L",", v25);
    v52 = v19;
    v16 = v42;
  }
  v40 = 1610;
  UHHeapFree(&v54);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v33 = 184LL;
    v34 = v40;
    goto LABEL_107;
  }
LABEL_127:
  v6 = 1;
  v3 = String;
LABEL_128:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v6
    && v53
    && hProvider > 5u
    && (qword_1400951D0 & 0x200000000000LL) != 0
    && (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
  {
    v46 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v63 = &v46;
    v64 = 4LL;
    v65 = &v40;
    v66 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140080F55,
      (LPCGUID)(v53 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v62);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v40 )
  {
    if ( v49 )
    {
      TerminateJob(v49, 0x42Bu);
      DeletepJob(&v49, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v36 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v36 + 320) )
    {
      v59 = 0LL;
      v61 = 0LL;
      v38 = 6;
      v60 = 6LL;
      if ( *(_DWORD *)(v36 + 324) == 2 )
        v38 = 7;
      LODWORD(v60) = v38;
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v59);
    }
    else
    {
      v37 = 13;
      if ( qword_14009A5B8 )
      {
        v37 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
        v10 = WPP_GLOBAL_Control;
      }
      v40 = v37;
      if ( v10 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v10 + 2), 186LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 24), 0);
    }
    return v40;
  }
}
