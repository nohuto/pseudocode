/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140013284 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140016118 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140016998 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016CAC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140022288 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140022620 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x140022E98 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024420 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14002A27C (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400465AC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140048E88 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

unsigned int __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  char v4; // si
  char *GlobalTraceLoggingActivity; // r15
  CSession *v6; // rcx
  int IsDwmRequiredInSession; // eax
  CMachine *v8; // rcx
  int v9; // r10d
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // edx
  char v13; // al
  _FILETIME *v14; // rcx
  bool v15; // si
  size_t v16; // r8
  wchar_t **v17; // r8
  wchar_t *v18; // rbx
  CMachine *v19; // rcx
  char v20; // al
  unsigned int started; // eax
  wchar_t **v22; // r8
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  int v25; // r9d
  CMachine *v26; // rcx
  char LastError; // al
  HANDLE hProcess; // rcx
  HANDLE *v29; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v31; // rax
  DWORD v32; // eax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // eax
  int v36; // ecx
  char v38; // [rsp+41h] [rbp-C57h]
  unsigned int v39; // [rsp+44h] [rbp-C54h] BYREF
  char Buffer; // [rsp+48h] [rbp-C50h] BYREF
  char v41; // [rsp+49h] [rbp-C4Fh]
  char v42; // [rsp+4Ah] [rbp-C4Eh]
  char v43; // [rsp+4Bh] [rbp-C4Dh]
  char v44; // [rsp+4Ch] [rbp-C4Ch]
  wchar_t *String; // [rsp+50h] [rbp-C48h] BYREF
  bool v46; // [rsp+58h] [rbp-C40h] BYREF
  _BYTE v47[3]; // [rsp+59h] [rbp-C3Fh] BYREF
  int v48; // [rsp+5Ch] [rbp-C3Ch] BYREF
  __int64 v49; // [rsp+60h] [rbp-C38h]
  int ExplicitScope; // [rsp+68h] [rbp-C30h] BYREF
  NTSTATUS v51; // [rsp+6Ch] [rbp-C2Ch] BYREF
  struct _WINLOGON_JOB *v52; // [rsp+70h] [rbp-C28h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+78h] [rbp-C20h] BYREF
  struct _StateMachineCallContext *v54; // [rsp+90h] [rbp-C08h]
  wchar_t *i; // [rsp+98h] [rbp-C00h]
  char *v56; // [rsp+A0h] [rbp-BF8h]
  __int64 v57; // [rsp+A8h] [rbp-BF0h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-BE8h]
  __int64 v59; // [rsp+B8h] [rbp-BE0h]
  HANDLE *v60; // [rsp+C0h] [rbp-BD8h] BYREF
  struct _STARTUPINFOW v61; // [rsp+D0h] [rbp-BC8h] BYREF
  _BYTE v62[754]; // [rsp+140h] [rbp-B58h] BYREF
  wchar_t String2[959]; // [rsp+432h] [rbp-866h] BYREF
  char v64[32]; // [rsp+BB0h] [rbp-E8h] BYREF
  int *v65; // [rsp+BD0h] [rbp-C8h]
  __int64 v66; // [rsp+BD8h] [rbp-C0h]
  unsigned int *v67; // [rsp+BE0h] [rbp-B8h]
  __int64 v68; // [rsp+BE8h] [rbp-B0h]
  char pData[32]; // [rsp+BF0h] [rbp-A8h] BYREF
  NTSTATUS *v70; // [rsp+C10h] [rbp-88h]
  __int64 v71; // [rsp+C18h] [rbp-80h]
  char *p_Buffer; // [rsp+C20h] [rbp-78h]
  __int64 v73; // [rsp+C28h] [rbp-70h]
  bool *v74; // [rsp+C30h] [rbp-68h]
  __int64 v75; // [rsp+C38h] [rbp-60h]
  _BYTE *v76; // [rsp+C40h] [rbp-58h]
  __int64 v77; // [rsp+C48h] [rbp-50h]
  int *p_ExplicitScope; // [rsp+C50h] [rbp-48h]
  __int64 v79; // [rsp+C58h] [rbp-40h]

  v54 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB0u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  v49 = *((_QWORD *)a1 + 1);
  v2 = v49;
  v39 = 87;
  memset_0(&v61, 0, sizeof(v61));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v52 = 0LL;
  v42 = 0;
  v41 = 0;
  v38 = 0;
  v4 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v49);
  v56 = GlobalTraceLoggingActivity;
  IsDwmRequiredInSession = CSession::IsDwmRequiredInSession(v6);
  v9 = 0;
  if ( !IsDwmRequiredInSession )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB1u,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v49 + 16) + 88LL));
      v9 = 0;
    }
    v39 = 0;
    goto LABEL_120;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v8) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB2u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v49 + 16) + 304LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB3u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    v38 = 1;
    v43 = 1;
  }
  v10 = *(_DWORD **)(v49 + 16);
  v11 = v10[48];
  v46 = v11 != 0;
  v12 = v10[82];
  v47[0] = v12 != 0;
  if ( v11 || (v13 = 1, !v12) )
    v13 = 0;
  Buffer = v13;
  ExplicitScope = v10[22];
  v51 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v70 = &v51;
    v71 = 4LL;
    p_Buffer = &Buffer;
    v73 = 1LL;
    v74 = &v46;
    v75 = 1LL;
    v76 = v47;
    v77 = 1LL;
    p_ExplicitScope = &ExplicitScope;
    v79 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140076197,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = 1;
  g_fShellStartupReached = 1;
  v39 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v39 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    v9 = 0;
    if ( !v3 )
    {
      v39 = 14;
      goto LABEL_120;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB4u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v3);
  }
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Start, v3);
  v14 = *(_FILETIME **)(v2 + 16);
  if ( v14[21].dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v14 = *(_FILETIME **)(v2 + 16);
  }
  GetSystemTimeAsFileTime(v14 + 8);
  v15 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1;
  v44 = v15;
  if ( !v15 )
  {
    memset_0(v62, 0, 0xA68uLL);
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v62, 2664, &v51) && String2[0] )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( String2[v16] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v16) )
        {
          v15 = 1;
          v44 = 1;
        }
        else
        {
          v41 = 1;
        }
      }
    }
  }
  v61.cb = 104;
  v61.dwFlags = 1;
  v61.wShowWindow = 2;
  v61.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !IsWinLogonExtPresent() && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 328LL) )
  {
    v61.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v54);
  }
  v18 = wcstok(v3, L",", v17);
  for ( i = v18; ; i = v18 )
  {
    if ( !v18 )
    {
      if ( v38 )
        SetShellInformation((RTL_SRWLOCK **)v2, 0LL, 0LL);
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*(CUser **)(v2 + 24));
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBCu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      }
      v9 = 0;
      v39 = 0;
      goto LABEL_119;
    }
    while ( iswspace(*v18) )
      i = ++v18;
    v39 = CUser::CreateProcessW(*(CUser **)(v2 + 24), 0LL, v18, v15 ? 4 : 0, &v61, &hObject, 1);
    if ( v39 )
    {
      if ( v15 || v41 || !*(_DWORD *)(*(_QWORD *)(v2 + 24) + 152LL) && GetLastError() != 2 )
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              181,
              (unsigned int)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              (_DWORD)v18,
              LastError);
            v26 = WPP_GLOBAL_Control;
          }
          if ( v26 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v26 + 7) & 0x1000) != 0
            && *((_BYTE *)v26 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v26 + 2),
              182,
              (unsigned int)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              (_DWORD)v18,
              v39);
          }
        }
        goto LABEL_118;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            183,
            (unsigned int)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            (_DWORD)v18,
            v39);
          v19 = WPP_GLOBAL_Control;
        }
        if ( v19 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v19 + 7) & 0x1000) != 0
          && *((_BYTE *)v19 + 25) >= 2u )
        {
          v20 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            184,
            (unsigned int)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            (_DWORD)v18,
            v20);
        }
      }
      v39 = 0;
    }
    if ( !v15 )
    {
      if ( v38 )
      {
        SetShellInformation((RTL_SRWLOCK **)v2, (const WCHAR *)v18, hObject.hProcess);
        v38 = 0;
        v43 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_109;
    }
    started = StartProcessInJob(&hObject, 0, (_LUID **)&v52);
    v39 = started;
    v9 = 0;
    if ( started )
      break;
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v38 )
      {
        SetShellInformation((RTL_SRWLOCK **)v2, (const WCHAR *)v18, hObject.hProcess);
        v38 = 0;
        v43 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v42 )
    {
      v42 = 1;
      v47[1] = 1;
      v29 = (HANDLE *)WLAlloc(0x28uLL);
      v60 = v29;
      v9 = 0;
      if ( !v29 )
      {
        v39 = 14;
        goto LABEL_119;
      }
      CurrentProcess = GetCurrentProcess();
      v31 = GetCurrentProcess();
      if ( !DuplicateHandle(v31, *((HANDLE *)v52 + 4), CurrentProcess, v29 + 2, 0, 0, 2u) )
      {
        v32 = GetLastError();
        v39 = v32;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBAu,
            (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            v32);
        }
        v2 = v49;
        goto LABEL_118;
      }
      *v29 = (HANDLE)*((_QWORD *)v52 + 3);
      v29[3] = *(HANDLE *)v54;
      v29[1] = 0LL;
      v2 = v49;
      v29[4] = (HANDLE)v49;
      TSJobCallback(v29, 1u);
      if ( !v29[1] )
      {
        v39 = 1610;
        UHHeapFree(&v60);
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v24 = 187;
          v25 = v39;
LABEL_77:
          WPP_SF_d(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v25);
        }
LABEL_118:
        v9 = 0;
        goto LABEL_119;
      }
      v15 = v44;
    }
LABEL_109:
    v18 = wcstok(0LL, L",", v22);
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v24 = 185;
    v25 = started;
    goto LABEL_77;
  }
LABEL_119:
  v4 = 1;
  v3 = String;
LABEL_120:
  if ( v3 )
  {
    UHHeapFree(&String);
    v9 = 0;
  }
  if ( v4 && v56 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v48 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v65 = &v48;
    v66 = 4LL;
    v67 = &v39;
    v68 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007615C,
      (LPCGUID)(v33 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v64);
    v9 = 0;
  }
  if ( v39 == v9 )
  {
    v34 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v34 + 328) == v9 )
    {
      v39 = WlStateMachineSetSignal(0, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBDu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      }
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 24), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    else
    {
      v57 = 0LL;
      v59 = 0LL;
      v35 = 6;
      v58 = 6LL;
      v36 = *(_DWORD *)(v34 + 332);
      if ( v36 == 2 )
      {
        LODWORD(v58) = 7;
      }
      else
      {
        if ( v36 == 4 )
          v35 = 9;
        LODWORD(v58) = v35;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v57);
    }
    return v39;
  }
  else
  {
    if ( v52 )
    {
      TerminateJob(v52, 0x42Bu);
      DeletepJob(&v52, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
}
