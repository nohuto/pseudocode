/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140011930 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140016E40 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002A054 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002EC90 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x1400328B8 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140032A0C (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140034FF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@@@details@wil@@QE.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035E50 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003C46C (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1400643B0 (WPP_SF_SD.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140066890 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140066F8C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140067318 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14006E80C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400722C0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140082114 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int started; // esi
  unsigned __int16 *v4; // r14
  char v5; // r15
  char v6; // di
  char *GlobalTraceLoggingActivity; // r13
  CMachine *v8; // rcx
  _DWORD *v9; // rcx
  bool v10; // si
  bool v11; // di
  bool v12; // al
  char v13; // r12
  NTSTATUS v14; // edx
  unsigned __int16 *v15; // rdi
  size_t v16; // rdi
  _FILETIME *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  wchar_t **v23; // r8
  wchar_t *v24; // rdi
  int v25; // r9d
  wchar_t **v26; // r8
  CSession *v27; // r10
  __int64 v28; // rax
  CSession *v29; // rax
  char v30; // al
  char LastError; // al
  __int64 v32; // rdx
  HANDLE hProcess; // rcx
  HANDLE *v34; // rax
  HANDLE *v35; // rsi
  HANDLE CurrentProcess; // rdi
  HANDLE v37; // rax
  _QWORD *v38; // rdi
  HANDLE ProcessHeap; // rax
  int v40; // ecx
  __int64 v41; // rax
  int v43; // ecx
  int v44; // edx
  bool Buffer; // [rsp+42h] [rbp-CF6h] BYREF
  char v46; // [rsp+43h] [rbp-CF5h]
  char v47; // [rsp+44h] [rbp-CF4h]
  int WinlogonSZ; // [rsp+48h] [rbp-CF0h]
  bool v49; // [rsp+4Ch] [rbp-CECh]
  bool v50; // [rsp+4Dh] [rbp-CEBh]
  bool v51; // [rsp+4Eh] [rbp-CEAh] BYREF
  bool v52; // [rsp+4Fh] [rbp-CE9h] BYREF
  bool v53; // [rsp+50h] [rbp-CE8h] BYREF
  char v54; // [rsp+51h] [rbp-CE7h]
  char v55; // [rsp+52h] [rbp-CE6h]
  char v56; // [rsp+53h] [rbp-CE5h]
  wchar_t *String; // [rsp+58h] [rbp-CE0h] BYREF
  unsigned int v58; // [rsp+60h] [rbp-CD8h] BYREF
  int v59; // [rsp+64h] [rbp-CD4h] BYREF
  int ExplicitScope; // [rsp+68h] [rbp-CD0h] BYREF
  struct _WINLOGON_JOB *v61; // [rsp+70h] [rbp-CC8h] BYREF
  int v62; // [rsp+78h] [rbp-CC0h] BYREF
  NTSTATUS v63; // [rsp+7Ch] [rbp-CBCh] BYREF
  unsigned int v64; // [rsp+80h] [rbp-CB8h]
  char *v65; // [rsp+88h] [rbp-CB0h]
  __int64 v66; // [rsp+90h] [rbp-CA8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+98h] [rbp-CA0h] BYREF
  struct _StateMachineCallContext *v68; // [rsp+B0h] [rbp-C88h]
  PVOID v69; // [rsp+B8h] [rbp-C80h] BYREF
  wchar_t *i; // [rsp+C0h] [rbp-C78h]
  unsigned int v71; // [rsp+C8h] [rbp-C70h]
  int v72; // [rsp+CCh] [rbp-C6Ch]
  int v73; // [rsp+D0h] [rbp-C68h]
  int v74; // [rsp+D4h] [rbp-C64h]
  DWORD dwHighDateTime; // [rsp+DCh] [rbp-C5Ch]
  unsigned int v77; // [rsp+E0h] [rbp-C58h]
  NTSTATUS v78; // [rsp+E4h] [rbp-C54h]
  int v79; // [rsp+E8h] [rbp-C50h]
  char v80[4]; // [rsp+ECh] [rbp-C4Ch] BYREF
  _QWORD v81[2]; // [rsp+F0h] [rbp-C48h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-C38h] BYREF
  EVENT_DESCRIPTOR v83; // [rsp+110h] [rbp-C28h] BYREF
  __int128 v84; // [rsp+120h] [rbp-C18h] BYREF
  __int64 v85; // [rsp+130h] [rbp-C08h]
  struct _STARTUPINFOW v86; // [rsp+140h] [rbp-BF8h] BYREF
  _BYTE v87[754]; // [rsp+1B0h] [rbp-B88h] BYREF
  wchar_t String2[959]; // [rsp+4A2h] [rbp-896h] BYREF
  unsigned __int16 *v89; // [rsp+C20h] [rbp-118h] BYREF
  int v90; // [rsp+C28h] [rbp-110h]
  int v91; // [rsp+C2Ch] [rbp-10Ch]
  PVOID v92; // [rsp+C30h] [rbp-108h] BYREF
  int v93; // [rsp+C38h] [rbp-100h]
  int v94; // [rsp+C3Ch] [rbp-FCh]
  void *v95; // [rsp+C40h] [rbp-F8h]
  int v96; // [rsp+C48h] [rbp-F0h]
  int v97; // [rsp+C4Ch] [rbp-ECh]
  __int64 *v98; // [rsp+C50h] [rbp-E8h]
  __int64 v99; // [rsp+C58h] [rbp-E0h]
  int *v100; // [rsp+C60h] [rbp-D8h]
  __int64 v101; // [rsp+C68h] [rbp-D0h]
  unsigned int *v102; // [rsp+C70h] [rbp-C8h]
  __int64 v103; // [rsp+C78h] [rbp-C0h]
  PVOID UserData; // [rsp+C80h] [rbp-B8h] BYREF
  int v105; // [rsp+C88h] [rbp-B0h]
  int v106; // [rsp+C8Ch] [rbp-ACh]
  void *v107; // [rsp+C90h] [rbp-A8h]
  int v108; // [rsp+C98h] [rbp-A0h]
  int v109; // [rsp+C9Ch] [rbp-9Ch]
  _QWORD *v110; // [rsp+CA0h] [rbp-98h]
  __int64 v111; // [rsp+CA8h] [rbp-90h]
  NTSTATUS *v112; // [rsp+CB0h] [rbp-88h]
  __int64 v113; // [rsp+CB8h] [rbp-80h]
  bool *v114; // [rsp+CC0h] [rbp-78h]
  __int64 v115; // [rsp+CC8h] [rbp-70h]
  bool *v116; // [rsp+CD0h] [rbp-68h]
  __int64 v117; // [rsp+CD8h] [rbp-60h]
  bool *v118; // [rsp+CE0h] [rbp-58h]
  __int64 v119; // [rsp+CE8h] [rbp-50h]
  int *v120; // [rsp+CF0h] [rbp-48h]
  __int64 v121; // [rsp+CF8h] [rbp-40h]

  v68 = a1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 190LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v81[1] = v2;
  WinlogonSZ = 87;
  memset_0(&v86, 0, sizeof(v86));
  memset(&hObject, 0, sizeof(hObject));
  started = 0;
  v4 = 0LL;
  String = 0LL;
  v61 = 0LL;
  v47 = 0;
  v56 = 0;
  v46 = 0;
  v54 = 0;
  v5 = 0;
  v6 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2);
  v65 = GlobalTraceLoggingActivity;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ReportLoggedOnCompleted>::GetImpl'::`2'::impl,
    0LL);
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v71 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v71);
      v27 = WPP_GLOBAL_Control;
    }
    WinlogonSZ = 0;
    goto LABEL_129;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v8) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 328LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    v5 = 1;
  }
  v9 = *(_DWORD **)(v2 + 16);
  v72 = v9[48];
  v10 = v72 != 0;
  v49 = v72 != 0;
  v73 = v9[88];
  v11 = v73 != 0;
  v50 = v73 != 0;
  v12 = !v72 && v73;
  Buffer = v12;
  v74 = v9[22];
  ExplicitScope = v74;
  v13 = 1;
  v14 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  v78 = v14;
  if ( GlobalTraceLoggingActivity
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v62 = ExplicitScope;
    v51 = v11;
    v52 = v10;
    v53 = Buffer;
    v63 = v14;
    v81[0] = 0x1000000LL;
    v120 = &v62;
    v121 = 4LL;
    v118 = &v51;
    v119 = 1LL;
    v116 = &v52;
    v117 = 1LL;
    v114 = &v53;
    v115 = 1LL;
    v112 = &v63;
    v113 = 4LL;
    v110 = v81;
    v111 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = EventInformation;
    v105 = *(unsigned __int16 *)EventInformation;
    v106 = 2;
    v107 = &unk_1400A8AC7;
    v108 = 133;
    v109 = 1;
    v77 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v65 + 8), 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v6 = 1;
  g_fShellStartupReached = 1;
  WinlogonSZ = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", (LPVOID *)&String);
  v4 = String;
  if ( WinlogonSZ || !*String )
  {
    if ( String )
      UHHeapFree((LPVOID *)&String);
    v4 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v4;
    if ( !v4 )
    {
      started = 14;
      WinlogonSZ = 14;
      v27 = WPP_GLOBAL_Control;
      goto LABEL_129;
    }
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  v15 = v4;
  if ( !v4 )
    v15 = (unsigned __int16 *)&unk_1400A2958;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v15[v28] );
    v89 = v15;
    v90 = 2 * v28 + 2;
    v91 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v89);
  }
  v16 = -1LL;
  v17 = *(_FILETIME **)(v2 + 16);
  dwHighDateTime = v17[21].dwHighDateTime;
  if ( dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v17 = *(_FILETIME **)(v2 + 16);
  }
  GetSystemTimeAsFileTime(v17 + 8);
  v19 = *(unsigned int *)(*(_QWORD *)(v2 + 16) + 148LL);
  v79 = v19;
  if ( (_DWORD)v19 != 1 )
    v13 = 0;
  v55 = v13;
  if ( !v13 )
  {
    memset_0(v87, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v21, v20) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v87, 2664, v80) && String2[0] )
      {
        do
          ++v16;
        while ( String2[v16] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v16) )
        {
          v13 = 1;
          v55 = 1;
        }
        else
        {
          v46 = 1;
          v54 = 1;
        }
      }
    }
  }
  v86.cb = 104;
  v86.dwFlags = 1;
  v86.wShowWindow = 2;
  v86.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent(v19, v18) && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 352LL) )
  {
    v86.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v68, v22);
  }
  v24 = wcstok(v4, L",", v23);
  for ( i = v24; ; i = v24 )
  {
    if ( !v24 )
    {
      if ( v5 )
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*(PTP_TIMER **)(v2 + 32));
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 203LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
        v27 = WPP_GLOBAL_Control;
      }
      started = 0;
      WinlogonSZ = 0;
      goto LABEL_50;
    }
    while ( iswspace(*v24) )
      i = ++v24;
    if ( v13 )
      v25 = 4;
    else
      v25 = 0;
    started = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, (WCHAR *)v24, v25, &v86, &hObject, 1);
    WinlogonSZ = started;
    if ( started )
    {
      if ( v13 || v46 || (v64 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 152LL)) == 0 && GetLastError() != 2 )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              196,
              (unsigned int)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              (_DWORD)v24,
              LastError);
            v27 = WPP_GLOBAL_Control;
          }
          if ( v27 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v27 + 7) & 0x1000) != 0
            && *((_BYTE *)v27 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v27 + 2),
              197,
              (unsigned int)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              (_DWORD)v24,
              started);
            v27 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_50;
      }
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            198,
            (unsigned int)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
            (_DWORD)v24,
            started);
          v29 = WPP_GLOBAL_Control;
        }
        if ( v29 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v29 + 7) & 0x1000) != 0
          && *((_BYTE *)v29 + 25) >= 2u )
        {
          v30 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            199,
            (unsigned int)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
            (_DWORD)v24,
            v30);
        }
      }
      WinlogonSZ = 0;
    }
    if ( !v13 )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v24, hObject.hProcess);
        v5 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_44;
    }
    started = StartProcessInJob(&hObject, 0, &v61);
    WinlogonSZ = started;
    if ( started )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 200LL;
LABEL_107:
        WPP_SF_D(*((_QWORD *)v27 + 2), v32, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, started);
        v27 = WPP_GLOBAL_Control;
        goto LABEL_50;
      }
      goto LABEL_50;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v5 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v24, hObject.hProcess);
        v5 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v47 )
      break;
LABEL_44:
    v24 = wcstok(0LL, L",", v26);
  }
  v47 = 1;
  v56 = 1;
  v34 = (HANDLE *)WLAlloc(0x28uLL);
  v69 = v34;
  if ( !v34 )
  {
    started = 14;
    WinlogonSZ = 14;
    v27 = WPP_GLOBAL_Control;
    goto LABEL_50;
  }
  v35 = v34 + 2;
  CurrentProcess = GetCurrentProcess();
  v37 = GetCurrentProcess();
  if ( DuplicateHandle(v37, *((HANDLE *)v61 + 4), CurrentProcess, v35, 0, 0, 2u) )
  {
    v38 = v69;
    *(_QWORD *)v69 = *((_QWORD *)v61 + 3);
    v38[3] = *(_QWORD *)v68;
    v38[1] = 0LL;
    v38[4] = v2;
    TSJobCallback(v38, 1u);
    if ( !v38[1] )
    {
      started = 1610;
      WinlogonSZ = 1610;
      UHHeapFree(&v69);
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 202LL;
        goto LABEL_107;
      }
      goto LABEL_50;
    }
    goto LABEL_44;
  }
  started = GetLastError();
  WinlogonSZ = started;
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v32 = 201LL;
    goto LABEL_107;
  }
LABEL_50:
  v6 = 1;
LABEL_129:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    String = 0LL;
    v27 = WPP_GLOBAL_Control;
  }
  if ( v6
    && v65
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v40 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v58 = started;
    v59 = v40;
    v66 = 0x1000000LL;
    v102 = &v58;
    v103 = 4LL;
    v100 = &v59;
    v101 = 4LL;
    v98 = &v66;
    v99 = 8LL;
    *(_DWORD *)&v83.Id = 184549376;
    *(_DWORD *)&v83.Level = 5;
    v83.Keyword = 0x200000000000LL;
    v92 = EventInformation;
    v93 = *(unsigned __int16 *)EventInformation;
    v94 = 2;
    v95 = &unk_1400A8A7C;
    v96 = 63;
    v97 = 1;
    v64 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v83, (LPCGUID)(v65 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v92);
    v27 = WPP_GLOBAL_Control;
  }
  if ( started )
  {
    if ( v61 )
    {
      TerminateJob(v61, 0x42Bu);
      DeletepJob(&v61, 0);
    }
    return (unsigned int)WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v41 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v41 + 352) )
    {
      v84 = 0LL;
      v85 = 0LL;
      v43 = 6;
      DWORD2(v84) = 6;
      v44 = *(_DWORD *)(v41 + 356);
      if ( v44 == 2 )
      {
        DWORD2(v84) = 7;
      }
      else
      {
        if ( v44 == 4 )
          v43 = 9;
        DWORD2(v84) = v43;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v84);
    }
    else
    {
      started = 13;
      if ( qword_1400C7CB0 )
      {
        started = SignalManagerSetSignal(
                    *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
                    0,
                    **(_QWORD **)(qword_1400C7CB0 + 32),
                    0LL);
        v27 = WPP_GLOBAL_Control;
      }
      if ( v27 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v27 + 7) & 0x1000) != 0 && *((_BYTE *)v27 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v27 + 2), 204LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 32), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
  }
  return started;
}
