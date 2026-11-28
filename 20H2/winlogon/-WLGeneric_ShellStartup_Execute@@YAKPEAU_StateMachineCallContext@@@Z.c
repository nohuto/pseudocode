/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600
 * Callers:
 *     <none>
 * Callees:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x1400054AC (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400068CC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006FA0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140007628 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140008C70 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140009100 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000E3C0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140021594 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     SignalManagerSetSignal @ 0x140027830 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140032220 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@QEAA_NXZ @ 0x14003C604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@detai.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003CBC8 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140061A28 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140064290 (WPP_SF_SD.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140066770 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140066E6C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400671F8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14006E6AC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140072160 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140081C04 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

int __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r15
  unsigned __int16 *v3; // rbx
  char v4; // r13
  char v5; // si
  char v6; // r14
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  DWORD v9; // edi
  _DWORD *v10; // rdx
  bool v11; // bl
  int v12; // ecx
  bool v13; // di
  bool v14; // al
  NTSTATUS v15; // edx
  unsigned __int16 *v16; // rdi
  size_t v17; // rbx
  __int64 v18; // rax
  _FILETIME *v19; // rcx
  bool v20; // r12
  wchar_t **v21; // r8
  wchar_t *v22; // rbx
  CMachine *v23; // rax
  char v24; // al
  char LastError; // al
  unsigned int started; // eax
  wchar_t **v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r9
  HANDLE hProcess; // rcx
  HANDLE *v31; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v33; // rax
  HANDLE ProcessHeap; // rax
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // edi
  int v39; // eax
  int v40; // ecx
  char v41; // [rsp+69h] [rbp-CF7h]
  wchar_t *String; // [rsp+70h] [rbp-CF0h] BYREF
  bool Buffer; // [rsp+78h] [rbp-CE8h] BYREF
  char v44; // [rsp+79h] [rbp-CE7h]
  int v45; // [rsp+7Ch] [rbp-CE4h]
  bool v46; // [rsp+80h] [rbp-CE0h] BYREF
  bool v47; // [rsp+81h] [rbp-CDFh] BYREF
  char v48; // [rsp+82h] [rbp-CDEh]
  bool v49; // [rsp+83h] [rbp-CDDh]
  char v50; // [rsp+84h] [rbp-CDCh]
  bool v51; // [rsp+85h] [rbp-CDBh] BYREF
  DWORD v52; // [rsp+88h] [rbp-CD8h] BYREF
  int v53; // [rsp+8Ch] [rbp-CD4h] BYREF
  int ExplicitScope; // [rsp+90h] [rbp-CD0h] BYREF
  struct _WINLOGON_JOB *v55; // [rsp+98h] [rbp-CC8h] BYREF
  int v56; // [rsp+A0h] [rbp-CC0h] BYREF
  NTSTATUS v57; // [rsp+A4h] [rbp-CBCh] BYREF
  unsigned int v58; // [rsp+A8h] [rbp-CB8h]
  __int64 GlobalTraceLoggingActivity; // [rsp+B0h] [rbp-CB0h]
  __int64 v60; // [rsp+B8h] [rbp-CA8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+C0h] [rbp-CA0h] BYREF
  struct _StateMachineCallContext *v62; // [rsp+D8h] [rbp-C88h]
  wchar_t *v63; // [rsp+E0h] [rbp-C80h]
  char v64[4]; // [rsp+E8h] [rbp-C78h] BYREF
  unsigned int v66; // [rsp+F0h] [rbp-C70h]
  DWORD dwHighDateTime; // [rsp+F4h] [rbp-C6Ch]
  int v68; // [rsp+F8h] [rbp-C68h]
  int v69; // [rsp+FCh] [rbp-C64h]
  NTSTATUS v70; // [rsp+100h] [rbp-C60h]
  unsigned int v71; // [rsp+104h] [rbp-C5Ch]
  int v72; // [rsp+108h] [rbp-C58h]
  __int64 v73; // [rsp+110h] [rbp-C50h] BYREF
  int v74; // [rsp+118h] [rbp-C48h]
  struct _WLSM_GLOBAL_CONTEXT *v75; // [rsp+120h] [rbp-C40h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+128h] [rbp-C38h] BYREF
  EVENT_DESCRIPTOR v77; // [rsp+138h] [rbp-C28h] BYREF
  HANDLE *v78; // [rsp+148h] [rbp-C18h] BYREF
  __int128 v79; // [rsp+150h] [rbp-C10h] BYREF
  __int64 v80; // [rsp+160h] [rbp-C00h]
  struct _STARTUPINFOW v81; // [rsp+168h] [rbp-BF8h] BYREF
  _BYTE v82[754]; // [rsp+1D8h] [rbp-B88h] BYREF
  wchar_t String2[959]; // [rsp+4CAh] [rbp-896h] BYREF
  unsigned __int16 *v84; // [rsp+C48h] [rbp-118h] BYREF
  int v85; // [rsp+C50h] [rbp-110h]
  int v86; // [rsp+C54h] [rbp-10Ch]
  PVOID v87; // [rsp+C58h] [rbp-108h] BYREF
  int v88; // [rsp+C60h] [rbp-100h]
  int v89; // [rsp+C64h] [rbp-FCh]
  void *v90; // [rsp+C68h] [rbp-F8h]
  int v91; // [rsp+C70h] [rbp-F0h]
  int v92; // [rsp+C74h] [rbp-ECh]
  __int64 *v93; // [rsp+C78h] [rbp-E8h]
  __int64 v94; // [rsp+C80h] [rbp-E0h]
  int *v95; // [rsp+C88h] [rbp-D8h]
  __int64 v96; // [rsp+C90h] [rbp-D0h]
  DWORD *v97; // [rsp+C98h] [rbp-C8h]
  __int64 v98; // [rsp+CA0h] [rbp-C0h]
  PVOID UserData; // [rsp+CA8h] [rbp-B8h] BYREF
  int v100; // [rsp+CB0h] [rbp-B0h]
  int v101; // [rsp+CB4h] [rbp-ACh]
  void *v102; // [rsp+CB8h] [rbp-A8h]
  int v103; // [rsp+CC0h] [rbp-A0h]
  int v104; // [rsp+CC4h] [rbp-9Ch]
  __int64 *v105; // [rsp+CC8h] [rbp-98h]
  __int64 v106; // [rsp+CD0h] [rbp-90h]
  NTSTATUS *v107; // [rsp+CD8h] [rbp-88h]
  __int64 v108; // [rsp+CE0h] [rbp-80h]
  bool *v109; // [rsp+CE8h] [rbp-78h]
  __int64 v110; // [rsp+CF0h] [rbp-70h]
  bool *v111; // [rsp+CF8h] [rbp-68h]
  __int64 v112; // [rsp+D00h] [rbp-60h]
  bool *v113; // [rsp+D08h] [rbp-58h]
  __int64 v114; // [rsp+D10h] [rbp-50h]
  int *v115; // [rsp+D18h] [rbp-48h]
  __int64 v116; // [rsp+D20h] [rbp-40h]

  v62 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v75 = v2;
  v45 = 87;
  memset(&v81, 0, sizeof(v81));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v55 = 0LL;
  v4 = 0;
  v50 = 0;
  v5 = 0;
  v44 = 0;
  v48 = 0;
  v6 = 0;
  v41 = 0;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RdpPasswordless>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RdpPasswordless>::GetImpl'::`2'::impl)
    && !(unsigned __int8)WinStationReportLoggedOnCompleted()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v66 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v66);
      v8 = WPP_GLOBAL_Control;
    }
    v9 = 0;
    v45 = 0;
    goto LABEL_132;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v7) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*((_QWORD *)v2 + 2) + 328LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
    }
    v6 = 1;
  }
  v10 = (_DWORD *)*((_QWORD *)v2 + 2);
  v72 = v10[48];
  v11 = v72 != 0;
  v12 = v10[88];
  v68 = v12;
  v13 = v12 != 0;
  v14 = !v72 && v12;
  Buffer = v14;
  v69 = v10[22];
  ExplicitScope = v69;
  v15 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  v70 = v15;
  if ( GlobalTraceLoggingActivity
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v56 = ExplicitScope;
    v46 = v13;
    v51 = v11;
    v47 = Buffer;
    v57 = v15;
    v73 = 0x1000000LL;
    v115 = &v56;
    v116 = 4LL;
    v113 = &v46;
    v114 = 1LL;
    v111 = &v51;
    v112 = 1LL;
    v109 = &v47;
    v110 = 1LL;
    v107 = &v57;
    v108 = 4LL;
    v105 = &v73;
    v106 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = EventInformation;
    v100 = *(unsigned __int16 *)EventInformation;
    v101 = 2;
    v102 = &unk_1400A912E;
    v103 = 133;
    v104 = 1;
    v71 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v41 = 1;
  g_fShellStartupReached = 1;
  v45 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v45 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v9 = 14;
      v45 = 14;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_132;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 196LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  v16 = (unsigned __int16 *)&unk_1400A295C;
  if ( v3 )
    v16 = v3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v16[v18] );
    v84 = v16;
    v85 = 2 * v18 + 2;
    v86 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v84);
  }
  else
  {
    v17 = -1LL;
  }
  v19 = (_FILETIME *)*((_QWORD *)v2 + 2);
  dwHighDateTime = v19[21].dwHighDateTime;
  if ( dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v19 = (_FILETIME *)*((_QWORD *)v2 + 2);
  }
  GetSystemTimeAsFileTime(v19 + 8);
  v74 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL);
  v20 = v74 == 1;
  v49 = v74 == 1;
  if ( v74 != 1 )
  {
    memset_0(v82, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v82, 2664, v64) && String2[0] )
      {
        do
          ++v17;
        while ( String2[v17] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v17) )
        {
          v20 = 1;
          v49 = 1;
        }
        else
        {
          v5 = 1;
          v44 = 1;
          v48 = 1;
        }
      }
    }
  }
  v81.cb = 104;
  v81.dwFlags = 1;
  v81.wShowWindow = 2;
  v81.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent() && !*(_DWORD *)(*((_QWORD *)v2 + 2) + 352LL) )
  {
    v81.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v62);
  }
  v22 = wcstok(String, L",", v21);
  v63 = v22;
  while ( 1 )
  {
    if ( !v22 )
    {
      if ( v6 )
        SetShellInformation(v2, 0LL, 0LL);
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*((CUser **)v2 + 4));
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v9 = 0;
      v45 = 0;
      goto LABEL_131;
    }
    while ( iswspace(*v22) )
      v63 = ++v22;
    v9 = CUser::CreateProcessW(*((CUser **)v2 + 4), 0LL, v22, v20 ? 4 : 0, &v81, &hObject, 1);
    v45 = v9;
    if ( v9 )
    {
      if ( v20 || v5 || (v58 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 152LL)) == 0 && GetLastError() != 2 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              197,
              (unsigned int)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
              (_DWORD)v22,
              LastError);
            v8 = WPP_GLOBAL_Control;
          }
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v8 + 2),
              198,
              (unsigned int)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
              (_DWORD)v22,
              v9);
            v8 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_131;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            199,
            (unsigned int)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
            (_DWORD)v22,
            v9);
          v23 = WPP_GLOBAL_Control;
        }
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v23 + 7) & 0x1000) != 0
          && *((_BYTE *)v23 + 25) >= 2u )
        {
          v24 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            200,
            (unsigned int)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
            (_DWORD)v22,
            v24);
        }
      }
      v45 = 0;
    }
    if ( !v20 )
    {
      if ( v6 )
      {
        SetShellInformation(v2, v22, hObject.hProcess);
        v6 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_123;
    }
    started = StartProcessInJob(&hObject, 0, &v55);
    v9 = started;
    v45 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = 201LL;
        v29 = started;
LABEL_100:
        WPP_SF_d(*((_QWORD *)v8 + 2), v28, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v29);
        v8 = WPP_GLOBAL_Control;
        goto LABEL_131;
      }
      goto LABEL_131;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v6 )
      {
        SetShellInformation(v2, v22, hObject.hProcess);
        v6 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v4 )
      break;
LABEL_123:
    v22 = wcstok(0LL, L",", v27);
    v63 = v22;
    v5 = v44;
  }
  v4 = 1;
  v50 = 1;
  v31 = (HANDLE *)WLAlloc(0x28uLL);
  v78 = v31;
  if ( !v31 )
  {
    v9 = 14;
    v45 = 14;
    v8 = WPP_GLOBAL_Control;
    goto LABEL_131;
  }
  CurrentProcess = GetCurrentProcess();
  v33 = GetCurrentProcess();
  if ( DuplicateHandle(v33, *((HANDLE *)v55 + 4), CurrentProcess, v31 + 2, 0, 0, 2u) )
  {
    *v31 = (HANDLE)*((_QWORD *)v55 + 3);
    v31[3] = *(HANDLE *)v62;
    v31[1] = 0LL;
    v31[4] = v2;
    TSJobCallback(v31, 1u);
    if ( !v31[1] )
    {
      v9 = 1610;
      v45 = 1610;
      UHHeapFree(&v78);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = 203LL;
        v29 = 1610LL;
        goto LABEL_100;
      }
      goto LABEL_131;
    }
    goto LABEL_123;
  }
  v9 = GetLastError();
  v45 = v9;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v28 = 202LL;
    v29 = v9;
    goto LABEL_100;
  }
LABEL_131:
  v3 = String;
LABEL_132:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    String = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( v41
    && GlobalTraceLoggingActivity
    && (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x200000000000LL) != 0
    && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
  {
    v35 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v52 = v9;
    v53 = v35;
    v60 = 0x1000000LL;
    v97 = &v52;
    v98 = 4LL;
    v95 = &v53;
    v96 = 4LL;
    v93 = &v60;
    v94 = 8LL;
    *(_DWORD *)&v77.Id = 184549376;
    *(_DWORD *)&v77.Level = 5;
    v77.Keyword = 0x200000000000LL;
    v87 = EventInformation;
    v88 = *(unsigned __int16 *)EventInformation;
    v89 = 2;
    v90 = &unk_1400A90E3;
    v91 = 63;
    v92 = 1;
    v58 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &v77,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&v87);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v9 )
  {
    if ( v55 )
    {
      TerminateJob(v55, 0x42Bu);
      DeletepJob(&v55, 0);
    }
    return WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v36 = *((_QWORD *)v2 + 2);
    if ( *(_DWORD *)(v36 + 352) )
    {
      v79 = 0LL;
      v80 = 0LL;
      v39 = 6;
      DWORD2(v79) = 6;
      v40 = *(_DWORD *)(v36 + 356);
      if ( v40 == 2 )
      {
        DWORD2(v79) = 7;
      }
      else
      {
        if ( v40 == 4 )
          v39 = 9;
        DWORD2(v79) = v39;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v79);
      return 0;
    }
    else
    {
      v37 = 13;
      if ( qword_1400C7CC0 )
      {
        v37 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C7CC0);
        v8 = WPP_GLOBAL_Control;
      }
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 205LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
      CUser::StartUserPresencePolling(*((CUser **)v2 + 4), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, v2);
      return v37;
    }
  }
}
