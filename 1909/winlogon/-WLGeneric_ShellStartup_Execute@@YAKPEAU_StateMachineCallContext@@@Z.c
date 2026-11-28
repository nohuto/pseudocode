/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000CB00 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14001409C (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001E198 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140025580 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002C3A8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002C8D8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002C9FC (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14004D720 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD8 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1400642CC (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1400668C8 (WPP_SF_SD.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140068CE4 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006932C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140069648 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140073210 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x1400813DC (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  unsigned __int16 *v3; // rbx
  char v4; // r13
  char v5; // si
  char v6; // r14
  char *GlobalTraceLoggingActivity; // r12
  CMachine *v8; // rcx
  CMachine *v9; // rcx
  _DWORD *v10; // rdx
  int v11; // ecx
  bool v12; // al
  unsigned __int16 *v13; // rdi
  size_t v14; // rbx
  __int64 v15; // rax
  _FILETIME *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  wchar_t **v23; // r8
  wchar_t *v24; // rbx
  CMachine *v25; // rcx
  char v26; // al
  char LastError; // al
  unsigned int started; // eax
  wchar_t **v29; // r8
  HANDLE hProcess; // rcx
  HANDLE *v31; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v33; // rax
  DWORD v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  HANDLE ProcessHeap; // rax
  __int64 v38; // rdx
  int v39; // edx
  int v41; // eax
  int v42; // ecx
  unsigned int v43; // [rsp+68h] [rbp-CD8h] BYREF
  char v44; // [rsp+6Ch] [rbp-CD4h]
  char v45; // [rsp+6Dh] [rbp-CD3h]
  bool Buffer; // [rsp+6Eh] [rbp-CD2h] BYREF
  char v47; // [rsp+6Fh] [rbp-CD1h]
  wchar_t *String; // [rsp+70h] [rbp-CD0h] BYREF
  bool v49; // [rsp+78h] [rbp-CC8h] BYREF
  bool v50; // [rsp+79h] [rbp-CC7h] BYREF
  char v51; // [rsp+7Ah] [rbp-CC6h]
  bool v52; // [rsp+7Bh] [rbp-CC5h]
  char v53; // [rsp+7Ch] [rbp-CC4h]
  int v54; // [rsp+80h] [rbp-CC0h] BYREF
  int ExplicitScope; // [rsp+84h] [rbp-CBCh] BYREF
  struct _WINLOGON_JOB *v56; // [rsp+88h] [rbp-CB8h] BYREF
  NTSTATUS v57; // [rsp+90h] [rbp-CB0h] BYREF
  unsigned int v58; // [rsp+94h] [rbp-CACh]
  char *v59; // [rsp+98h] [rbp-CA8h]
  __int64 v60; // [rsp+A0h] [rbp-CA0h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+A8h] [rbp-C98h] BYREF
  struct _StateMachineCallContext *v62; // [rsp+C0h] [rbp-C80h]
  wchar_t *v63; // [rsp+C8h] [rbp-C78h]
  __int64 v64; // [rsp+D0h] [rbp-C70h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-C68h]
  __int64 v66; // [rsp+E0h] [rbp-C60h]
  unsigned int v67; // [rsp+E8h] [rbp-C58h]
  int v68; // [rsp+ECh] [rbp-C54h]
  int v69; // [rsp+F0h] [rbp-C50h]
  int v70; // [rsp+F4h] [rbp-C4Ch]
  unsigned int v71; // [rsp+F8h] [rbp-C48h]
  DWORD dwHighDateTime; // [rsp+FCh] [rbp-C44h]
  int v73; // [rsp+100h] [rbp-C40h]
  __int64 v74; // [rsp+108h] [rbp-C38h] BYREF
  HANDLE *v75; // [rsp+110h] [rbp-C30h] BYREF
  __int64 v76; // [rsp+118h] [rbp-C28h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp-C20h] BYREF
  EVENT_DESCRIPTOR v78; // [rsp+130h] [rbp-C10h] BYREF
  char v79[4]; // [rsp+140h] [rbp-C00h] BYREF
  struct _STARTUPINFOW v81; // [rsp+148h] [rbp-BF8h] BYREF
  _BYTE v82[754]; // [rsp+1B8h] [rbp-B88h] BYREF
  wchar_t String2[959]; // [rsp+4AAh] [rbp-896h] BYREF
  void *v84; // [rsp+C28h] [rbp-118h] BYREF
  int v85; // [rsp+C30h] [rbp-110h]
  int v86; // [rsp+C34h] [rbp-10Ch]
  void *v87; // [rsp+C38h] [rbp-108h]
  int v88; // [rsp+C40h] [rbp-100h]
  int v89; // [rsp+C44h] [rbp-FCh]
  __int64 *v90; // [rsp+C48h] [rbp-F8h]
  __int64 v91; // [rsp+C50h] [rbp-F0h]
  int *v92; // [rsp+C58h] [rbp-E8h]
  __int64 v93; // [rsp+C60h] [rbp-E0h]
  unsigned int *v94; // [rsp+C68h] [rbp-D8h]
  __int64 v95; // [rsp+C70h] [rbp-D0h]
  unsigned __int16 *v96; // [rsp+C78h] [rbp-C8h] BYREF
  int v97; // [rsp+C80h] [rbp-C0h]
  int v98; // [rsp+C84h] [rbp-BCh]
  void *UserData; // [rsp+C88h] [rbp-B8h] BYREF
  int v100; // [rsp+C90h] [rbp-B0h]
  int v101; // [rsp+C94h] [rbp-ACh]
  void *v102; // [rsp+C98h] [rbp-A8h]
  int v103; // [rsp+CA0h] [rbp-A0h]
  int v104; // [rsp+CA4h] [rbp-9Ch]
  __int64 *v105; // [rsp+CA8h] [rbp-98h]
  __int64 v106; // [rsp+CB0h] [rbp-90h]
  NTSTATUS *v107; // [rsp+CB8h] [rbp-88h]
  __int64 v108; // [rsp+CC0h] [rbp-80h]
  bool *p_Buffer; // [rsp+CC8h] [rbp-78h]
  __int64 v110; // [rsp+CD0h] [rbp-70h]
  bool *v111; // [rsp+CD8h] [rbp-68h]
  __int64 v112; // [rsp+CE0h] [rbp-60h]
  bool *v113; // [rsp+CE8h] [rbp-58h]
  __int64 v114; // [rsp+CF0h] [rbp-50h]
  int *p_ExplicitScope; // [rsp+CF8h] [rbp-48h]
  __int64 v116; // [rsp+D00h] [rbp-40h]

  v62 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 185LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v76 = *((_QWORD *)a1 + 1);
  v2 = v76;
  v43 = 87;
  memset_0(&v81, 0, sizeof(v81));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v56 = 0LL;
  v4 = 0;
  v53 = 0;
  v5 = 0;
  v47 = 0;
  v51 = 0;
  v6 = 0;
  v44 = 0;
  v45 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v76);
  v59 = GlobalTraceLoggingActivity;
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v67 = *(_DWORD *)(*(_QWORD *)(v76 + 16) + 88LL);
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v67);
      v9 = WPP_GLOBAL_Control;
    }
    v43 = 0;
    goto LABEL_126;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v8) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 187LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v76 + 16) + 328LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 188LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    v6 = 1;
    v44 = 1;
  }
  v10 = *(_DWORD **)(v76 + 16);
  v68 = v10[48];
  v49 = v68 != 0;
  v11 = v10[88];
  v69 = v11;
  v50 = v11 != 0;
  v12 = !v68 && v11;
  Buffer = v12;
  v70 = v10[22];
  ExplicitScope = v70;
  v57 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400BC710 & 0x200000000000LL) != 0
    && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
  {
    v74 = 0x1000000LL;
    v105 = &v74;
    v106 = 8LL;
    v107 = &v57;
    v108 = 4LL;
    p_Buffer = &Buffer;
    v110 = 1LL;
    v111 = &v49;
    v112 = 1LL;
    v113 = &v50;
    v114 = 1LL;
    p_ExplicitScope = &ExplicitScope;
    v116 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = off_1400BC708;
    v100 = *(unsigned __int16 *)off_1400BC708;
    v101 = 2;
    v102 = &unk_1400A3CB3;
    v103 = 133;
    v104 = 1;
    v71 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v59 + 8), 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v45 = 1;
  g_fShellStartupReached = 1;
  v43 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v43 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v43 = 14;
      v9 = WPP_GLOBAL_Control;
      goto LABEL_126;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 189LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v13 = (unsigned __int16 *)&unk_14009E3C8;
  if ( v3 )
    v13 = v3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( v13[v15] );
    v96 = v13;
    v97 = 2 * v15 + 2;
    v98 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v96);
  }
  else
  {
    v14 = -1LL;
  }
  v16 = *(_FILETIME **)(v2 + 16);
  dwHighDateTime = v16[21].dwHighDateTime;
  if ( dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v16 = *(_FILETIME **)(v2 + 16);
  }
  GetSystemTimeAsFileTime(v16 + 8);
  v18 = *(unsigned int *)(*(_QWORD *)(v2 + 16) + 148LL);
  v73 = v18;
  v19 = (_DWORD)v18 == 1;
  v52 = (_DWORD)v18 == 1;
  if ( (_DWORD)v18 != 1 )
  {
    memset_0(v82, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v21, v20) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v82, 2664, v79) && String2[0] )
      {
        do
          ++v14;
        while ( String2[v14] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v14) )
        {
          v19 = 1;
          v52 = 1;
        }
        else
        {
          v5 = 1;
          v47 = 1;
          v51 = 1;
        }
      }
    }
  }
  v81.cb = 104;
  v81.dwFlags = 1;
  v81.wShowWindow = 2;
  v81.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent(v18, v17) && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 352LL) )
  {
    v81.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v62, v22);
  }
  v24 = wcstok(String, L",", v23);
  v63 = v24;
  while ( 1 )
  {
    if ( !v24 )
    {
      if ( v6 )
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*(CUser **)(v2 + 32));
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
        v9 = WPP_GLOBAL_Control;
      }
      v43 = 0;
      goto LABEL_125;
    }
    while ( iswspace(*v24) )
      v63 = ++v24;
    v43 = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, (WCHAR *)v24, v19 ? 4 : 0, &v81, &hObject, 1);
    if ( v43 )
    {
      if ( v19 || v5 || (v58 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 152LL)) == 0 && GetLastError() != 2 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              190,
              (unsigned int)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              (_DWORD)v24,
              LastError);
            v9 = WPP_GLOBAL_Control;
          }
          if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v9 + 2),
              191,
              (unsigned int)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              (_DWORD)v24,
              v43);
            v9 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_125;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            192,
            (unsigned int)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            (_DWORD)v24,
            v43);
          v25 = WPP_GLOBAL_Control;
        }
        if ( v25 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v25 + 7) & 0x1000) != 0
          && *((_BYTE *)v25 + 25) >= 2u )
        {
          v26 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            193,
            (unsigned int)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            (_DWORD)v24,
            v26);
        }
      }
      v43 = 0;
    }
    if ( !v19 )
    {
      if ( v6 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const WCHAR *)v24, hObject.hProcess);
        v6 = 0;
        v44 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_117;
    }
    started = StartProcessInJob(&hObject, 0, &v56);
    v43 = started;
    if ( started )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, started);
        v9 = WPP_GLOBAL_Control;
      }
      goto LABEL_125;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v6 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const WCHAR *)v24, hObject.hProcess);
        v6 = 0;
        v44 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v4 )
    {
      v4 = 1;
      v53 = 1;
      v31 = (HANDLE *)WLAlloc(0x28uLL);
      v75 = v31;
      if ( !v31 )
      {
        v43 = 14;
        v9 = WPP_GLOBAL_Control;
        goto LABEL_125;
      }
      CurrentProcess = GetCurrentProcess();
      v33 = GetCurrentProcess();
      if ( !DuplicateHandle(v33, *((HANDLE *)v56 + 4), CurrentProcess, v31 + 2, 0, 0, 2u) )
      {
        v34 = GetLastError();
        v43 = v34;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v35 = 195LL;
          v36 = v34;
LABEL_108:
          WPP_SF_d(*((_QWORD *)v9 + 2), v35, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v36);
          v9 = WPP_GLOBAL_Control;
          goto LABEL_125;
        }
        goto LABEL_125;
      }
      *v31 = (HANDLE)*((_QWORD *)v56 + 3);
      v31[3] = *(HANDLE *)v62;
      v31[1] = 0LL;
      v31[4] = (HANDLE)v2;
      TSJobCallback(v31, 1u);
      if ( !v31[1] )
        break;
    }
LABEL_117:
    v24 = wcstok(0LL, L",", v29);
    v63 = v24;
    v5 = v47;
  }
  v43 = 1610;
  UHHeapFree(&v75);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v35 = 196LL;
    v36 = v43;
    goto LABEL_108;
  }
LABEL_125:
  v3 = String;
LABEL_126:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    String = 0LL;
    v9 = WPP_GLOBAL_Control;
  }
  if ( v45
    && v59
    && hProvider > 5u
    && (qword_1400BC710 & 0x200000000000LL) != 0
    && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
  {
    v60 = 0x1000000LL;
    v90 = &v60;
    v91 = 8LL;
    v54 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v92 = &v54;
    v93 = 4LL;
    v94 = &v43;
    v95 = 4LL;
    *(_DWORD *)&v78.Id = 184549376;
    *(_DWORD *)&v78.Level = 5;
    v78.Keyword = 0x200000000000LL;
    v84 = off_1400BC708;
    v85 = *(unsigned __int16 *)off_1400BC708;
    v86 = 2;
    v87 = &unk_1400A3C68;
    v88 = 63;
    v89 = 1;
    v58 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v78, (LPCGUID)(v59 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v84);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v43 )
  {
    if ( v56 )
    {
      TerminateJob(v56, 0x42Bu);
      DeletepJob(&v56, 0);
    }
    return WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    v38 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v38 + 352) )
    {
      v64 = 0LL;
      v66 = 0LL;
      v41 = 6;
      v65 = 6LL;
      v42 = *(_DWORD *)(v38 + 356);
      if ( v42 == 2 )
      {
        LODWORD(v65) = 7;
      }
      else
      {
        if ( v42 == 4 )
          v41 = 9;
        LODWORD(v65) = v41;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v64);
    }
    else
    {
      v39 = 13;
      if ( qword_1400C1B80 )
      {
        v39 = SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)qword_1400C1B80,
                0,
                **(_QWORD **)(qword_1400C1B80 + 32),
                0LL);
        v9 = WPP_GLOBAL_Control;
      }
      v43 = v39;
      if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 198LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 32), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    return v43;
  }
}
