/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400032DC (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400034C8 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140003518 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     _TlgCreateWsz @ 0x14000C588 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14001C448 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140022F3C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140029E68 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14002A030 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14002A27C (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14002BCCC (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14003CBC0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14003CD1C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003FBF4 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140040DC0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x1400453B8 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400463BC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     GetFailedSubscriberName @ 0x14005A8F4 (GetFailedSubscriberName.c)
 *     WlSecureDesktopiStartup @ 0x14005C7B8 (WlSecureDesktopiStartup.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     AddUserToWinsta @ 0x140061110 (AddUserToWinsta.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14006B1E8 (WluiNotifyUserIsLoggedOn.c)
 */

unsigned int __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 v3; // rsi
  unsigned int v4; // edi
  int v5; // r14d
  int v6; // r9d
  void *v7; // r12
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rax
  CUser *v13; // rcx
  __int64 v14; // r9
  void *NotifyConfig; // rax
  CUser *v16; // rcx
  unsigned __int16 *v17; // rbx
  void *v18; // rax
  const WCHAR *v19; // r13
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // ecx
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rbx
  HLOCAL v27; // r13
  unsigned __int16 *v28; // rbx
  int v29; // eax
  const WCHAR *v30; // r13
  const unsigned __int16 *v31; // rcx
  int v32; // edx
  unsigned __int16 *String; // rbx
  void *v34; // rax
  const WCHAR *FailedSubscriberName; // rax
  const WCHAR *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // r13
  int IsBoundToConsole; // eax
  unsigned __int16 *v42; // rcx
  __int64 v43; // r10
  CSession *v44; // rcx
  ULONG v45; // eax
  unsigned int v46; // ebx
  LANGID ThreadUILanguage; // bx
  CUser *v48; // rcx
  CMachine *v49; // rcx
  DWORD v50; // r9d
  DWORD v51; // r9d
  int v52; // eax
  CMachine *v53; // rcx
  DWORD v54; // eax
  DWORD v55; // eax
  unsigned int MachinePolicy; // eax
  DWORD v57; // eax
  unsigned __int16 *pData; // [rsp+28h] [rbp-210h]
  DWORD dwMessageId; // [rsp+30h] [rbp-208h] BYREF
  int v61; // [rsp+34h] [rbp-204h]
  _BYTE v62[8]; // [rsp+38h] [rbp-200h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-1F8h] BYREF
  unsigned int v64; // [rsp+48h] [rbp-1F0h] BYREF
  int v65; // [rsp+4Ch] [rbp-1ECh] BYREF
  struct _GUID v66; // [rsp+50h] [rbp-1E8h] BYREF
  LPCWSTR pwsz; // [rsp+60h] [rbp-1D8h] BYREF
  struct _GUID v68; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v69; // [rsp+78h] [rbp-1C0h]
  unsigned __int16 *v70; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned __int16 *v71; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned __int64 v72; // [rsp+90h] [rbp-1A8h] BYREF
  int v73; // [rsp+98h] [rbp-1A0h] BYREF
  int v74; // [rsp+9Ch] [rbp-19Ch]
  int v75; // [rsp+A0h] [rbp-198h]
  unsigned int v76; // [rsp+A4h] [rbp-194h] BYREF
  int v77; // [rsp+A8h] [rbp-190h] BYREF
  unsigned __int16 *v78; // [rsp+B0h] [rbp-188h] BYREF
  int v79; // [rsp+B8h] [rbp-180h]
  const WCHAR *v80; // [rsp+C0h] [rbp-178h]
  PSID Sid; // [rsp+C8h] [rbp-170h]
  struct _GUID v82; // [rsp+D0h] [rbp-168h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-158h]
  struct _GUID v84; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v85; // [rsp+100h] [rbp-138h]
  _BYTE v86[32]; // [rsp+110h] [rbp-128h] BYREF
  int *v87; // [rsp+130h] [rbp-108h]
  __int64 v88; // [rsp+138h] [rbp-100h]
  int *v89; // [rsp+140h] [rbp-F8h]
  __int64 v90; // [rsp+148h] [rbp-F0h]
  _BYTE v91[16]; // [rsp+150h] [rbp-E8h] BYREF
  int *v92; // [rsp+160h] [rbp-D8h]
  __int64 v93; // [rsp+168h] [rbp-D0h]
  DWORD *p_dwMessageId; // [rsp+170h] [rbp-C8h]
  __int64 v95; // [rsp+178h] [rbp-C0h]
  _BYTE v96[32]; // [rsp+180h] [rbp-B8h] BYREF
  unsigned int *v97; // [rsp+1A0h] [rbp-98h]
  __int64 v98; // [rsp+1A8h] [rbp-90h]
  DWORD *v99; // [rsp+1B0h] [rbp-88h]
  __int64 v100; // [rsp+1B8h] [rbp-80h]
  _BYTE v101[32]; // [rsp+1C0h] [rbp-78h] BYREF
  LPCWSTR *p_pwsz; // [rsp+1E0h] [rbp-58h]
  __int64 v103; // [rsp+1E8h] [rbp-50h]
  DWORD *v104; // [rsp+1F0h] [rbp-48h]
  __int64 v105; // [rsp+1F8h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  dwMessageId = 0;
  v5 = 0;
  v61 = 0;
  v71 = 0LL;
  v70 = 0LL;
  hMem = 0LL;
  v75 = 0;
  v73 = 0;
  v64 = 0;
  v65 = 0;
  pwsz = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
  dword_140090300 = v6;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 0x4Bu, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, v6);
  qword_140091D60 = (__int64)&dword_140090300;
  qword_140091D58 = WinSqmStartSession(&dword_140090300, 984068LL, 0LL);
  v7 = *(void **)(*(_QWORD *)(v3 + 24) + 120LL);
  Sid = v7;
  if ( IsLoadLocalFontsPresent() )
  {
    v8 = AddUserToWinsta(
           *(HWINSTA *)(*(_QWORD *)(v3 + 16) + 96LL),
           *(void **)(*(_QWORD *)(v3 + 16) + 104LL),
           v7,
           *(PSID *)(*(_QWORD *)(v3 + 24) + 160LL));
    dwMessageId = v8;
    if ( v8 )
    {
      v9 = (unsigned __int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_232;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_231;
      v10 = 141;
      goto LABEL_229;
    }
    WLEventWriteWinSqmUserSessionChange(
      &WLEvt_WinSqmUserLogin,
      *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL),
      *(void **)(*(_QWORD *)(v3 + 24) + 160LL));
  }
  if ( IsSetUserObjectSecurityPresent() )
  {
    v8 = CSession::SetUserDesktopSecurity(*(_QWORD *)(v3 + 16), 2LL, v7);
    dwMessageId = v8;
    if ( v8 )
    {
      v9 = (unsigned __int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_232;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_231;
      v10 = 142;
      goto LABEL_229;
    }
  }
  v8 = CUser::AddUserToBNO(*(CUser **)(v3 + 24), *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
  dwMessageId = v8;
  if ( !v8 )
  {
    if ( IsUnlockWindowStationPresent() && IsUnlockWindowStationPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x90u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      }
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    }
    v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 24), 0);
    dwMessageId = v8;
    if ( v8 )
    {
      v9 = (unsigned __int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_231;
      }
      v10 = 146;
    }
    else
    {
      if ( g_TraceRegHandle )
      {
        v12 = *(_QWORD *)(v3 + 16);
        if ( !*(_DWORD *)(v12 + 172) || (g_Diagnostics_Status & 2) != 0 )
        {
          v68.Data1 = -1623097062;
          *(_DWORD *)&v68.Data2 = 1118438441;
          *(_DWORD *)v68.Data4 = -724584575;
          *(_DWORD *)&v68.Data4[4] = 524380377;
          WLEventWriteStartStopScenario(v11, &WLDiagEvt_UserBootScenario_Info, &v68, *(_DWORD *)(v12 + 88));
        }
        else
        {
          v66.Data1 = -2042418677;
          *(_DWORD *)&v66.Data2 = 1306475645;
          *(_DWORD *)v66.Data4 = 790076584;
          *(_DWORD *)&v66.Data4[4] = 1565036714;
          WLEventWriteStartStopScenario(v11, &WLDiagEvt_UserBootScenario_Start, &v66, *(_DWORD *)(v12 + 88));
          g_Diagnostics_Status |= 2u;
        }
      }
      if ( IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
        }
        WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
        ThemesOnLogon(0LL);
        WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
      }
      CUser::StopImpersonating(v13);
      WlDisplayStatusByResourceId(1009LL, 4LL, 32LL, *(_QWORD *)(v3 + 24));
      *(_QWORD *)&v66.Data1 = CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
      v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 24), 0);
      dwMessageId = v8;
      if ( v8 )
      {
        v9 = (unsigned __int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_231;
        }
        v10 = 149;
      }
      else
      {
        v61 = 1;
        v8 = CUser::CreatePreNotifyEnvironment(*(CUser **)(v3 + 24), &v71);
        dwMessageId = v8;
        if ( v8 )
        {
          v9 = (unsigned __int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_231;
          }
          v10 = 147;
          goto LABEL_229;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x94u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
        }
        if ( *(_QWORD *)&v66.Data1
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140076320,
            (LPCGUID)(v14 + 8),
            0LL,
            2u,
            (EVENT_DATA_DESCRIPTOR *)&v84);
        }
        NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
        pData = v71;
        dwMessageId = InternalNotifyExecute(NotifyConfig, 2LL, 0LL, DisplayMessage_Callback);
        if ( !dwMessageId )
        {
          v73 = 1;
          dwMessageId = g_dwCreateSessionRet;
        }
        CUser::StopImpersonating(v16);
        v61 = 0;
        v8 = dwMessageId;
        if ( dwMessageId )
        {
          if ( dwMessageId == 1753 )
          {
            v32 = *(_DWORD *)(*(_QWORD *)(v3 + 24) + 152LL);
            v65 = v32;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x96u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
              v32 = v65;
            }
            String = AllocAndLoadString((unsigned int)(v32 != 0) + 1900, *(struct CUser **)(v3 + 24));
            hMem = String;
            v34 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
            FailedSubscriberName = (const WCHAR *)GetFailedSubscriberName(v34);
            v36 = FailedSubscriberName;
            pwsz = FailedSubscriberName;
            v80 = FailedSubscriberName;
            if ( String )
            {
              if ( FailedSubscriberName )
              {
                v37 = -1LL;
                v38 = -1LL;
                do
                  ++v38;
                while ( v36[v38] );
                do
                  ++v37;
                while ( String[v37] );
                v72 = (unsigned int)(v38 + 1 + v37);
                v39 = (unsigned __int16 *)WLAlloc(2 * v72);
                v40 = v39;
                if ( v39 )
                {
                  StringCchPrintfW(v39, v72, String, pwsz);
                  UHHeapFree(&hMem);
                  String = v40;
                  hMem = v40;
                }
              }
              if ( v65 )
              {
                v75 = 1;
                v79 = 1;
                v30 = &pPassword;
              }
              else
              {
                v70 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 24));
                *(_QWORD *)&v68.Data1 = 0LL;
                *(_QWORD *)v68.Data4 = 0LL;
                v69 = 0LL;
                IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
                v84 = v68;
                v85 = v69;
                ToSetTimeout(IsBoundToConsole != 0 ? 120000 : 30000, &v84);
                v30 = &pPassword;
                v42 = (unsigned __int16 *)&pPassword;
                if ( v70 )
                  v42 = v70;
                WlDisplayMessage(v42, String, 0x10u, &v76);
                ToResetTimeout();
                UHHeapFree(&hMem);
              }
              if ( v70 )
                UHHeapFree(&v70);
            }
            else
            {
              v30 = &pPassword;
            }
            v9 = v64;
            if ( !v65 )
              v9 = 1LL;
            v64 = v9;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x97u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                dwMessageId);
              v8 = dwMessageId;
            }
            v17 = MyFormatMessage(v8);
            hMem = v17;
            if ( v17 )
            {
              v18 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
              v19 = (const WCHAR *)GetFailedSubscriberName(v18);
              pwsz = v19;
              v80 = v19;
              if ( v19 )
              {
                v20 = AllocAndLoadString(0x76Fu, *(struct CUser **)(v3 + 24));
                v78 = v20;
                if ( v20 )
                {
                  v21 = -1LL;
                  v22 = -1LL;
                  do
                    ++v22;
                  while ( v20[v22] );
                  v23 = -1LL;
                  do
                    ++v23;
                  while ( v19[v23] );
                  v24 = v22 + 1;
                  do
                    ++v21;
                  while ( v17[v21] );
                  v72 = (unsigned int)(v23 + v24 + v21);
                  v25 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v72);
                  v26 = v25;
                  if ( v25 )
                  {
                    v27 = hMem;
                    if ( StringCchPrintfW(v25, v72, v78, pwsz, hMem, pData) < 0 )
                      *v26 = 0;
                    LocalFree(v27);
                    hMem = v26;
                  }
                  UHHeapFree(&v78);
                }
              }
              v28 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 24));
              v70 = v28;
              *(_QWORD *)&v68.Data1 = 0LL;
              *(_QWORD *)v68.Data4 = 0LL;
              v69 = 0LL;
              v29 = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
              v82 = v68;
              v83 = v69;
              ToSetTimeout(v29 != 0 ? 120000 : 30000, &v82);
              v30 = &pPassword;
              v31 = (const unsigned __int16 *)&pPassword;
              if ( v28 )
                v31 = v28;
              WlDisplayMessage(v31, (const unsigned __int16 *)hMem, 0, &v76);
              ToResetTimeout();
              if ( v28 )
                UHHeapFree(&v70);
              LocalFree(hMem);
              hMem = 0LL;
            }
            else
            {
              v30 = &pPassword;
            }
            v64 = 1;
          }
          v8 = dwMessageId;
        }
        else
        {
          v30 = &pPassword;
        }
        if ( *(_QWORD *)&v66.Data1 && hProvider > 5u )
        {
          v87 = &v73;
          v88 = 4LL;
          v89 = &v65;
          v90 = 4LL;
          if ( pwsz )
            v30 = pwsz;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v91, v30);
          v77 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
          v92 = &v77;
          v93 = 4LL;
          p_dwMessageId = &dwMessageId;
          v95 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1400762A2,
            (LPCGUID)(v43 + 8),
            0LL,
            7u,
            (EVENT_DATA_DESCRIPTOR *)v86);
          v8 = dwMessageId;
        }
        if ( v64 )
          goto LABEL_231;
        WlDisplayStatusByResourceId(1009LL, 4LL, 32LL, *(_QWORD *)(v3 + 24));
        dwMessageId = CUser::ImpersonateUser(*(CUser **)(v3 + 24), 0);
        if ( !dwMessageId )
        {
          v61 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x98u,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
          }
          if ( IsLoadLocalFontsPresent() )
          {
            v72 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 128LL);
            v45 = RtlLengthSid(Sid);
            SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), &v72, Sid, v45);
          }
          v74 = 1;
          if ( (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v3 + 16)) )
          {
            v62[0] = 0;
            if ( !IsWinStationConnectAndLockDesktopPresent()
              || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v62) )
            {
              v62[0] = 0;
            }
            v46 = 1;
            if ( v62[0] )
              v46 = 5;
          }
          else
          {
            v46 = 5;
          }
          v74 = v46;
          if ( IsLoadLocalFontsPresent() )
          {
            WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, v46);
            if ( !(unsigned int)UpdatePerUserSystemParameters(v46)
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x99u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
            WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, v46);
          }
          if ( IsThemesOnLogoffPresent() )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x9Au,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
            ThemesOnLogon(1LL);
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
          }
          v8 = CUser::OpenHKeyCurrentUser(*(CUser **)(v3 + 24));
          dwMessageId = v8;
          if ( v8 )
          {
            v9 = (unsigned __int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_231;
            }
            v10 = 155;
            goto LABEL_229;
          }
          ThreadUILanguage = 0;
          if ( IsWinLogonExtPresent() )
            ThreadUILanguage = GetThreadUILanguage();
          CUser::StopImpersonating(v48);
          v61 = 0;
          if ( IsWinLogonExtPresent() )
            WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v44) )
        {
          if ( IsUMgrLaunchShellInfrastructureHostPresent() )
          {
            v50 = UMgrInformUserLogon(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 136LL));
            if ( (v50 & 0x1FFF0000) == 0x70000 )
              v50 = (unsigned __int16)v50;
            dwMessageId = v50;
            if ( *(_QWORD *)&v66.Data1 && hProvider > 5u )
            {
              v64 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
              v97 = &v64;
              v98 = 4LL;
              v99 = &dwMessageId;
              v100 = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_14007625C,
                (LPCGUID)(*(_QWORD *)&v66.Data1 + 8LL),
                0LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)v96);
              v50 = dwMessageId;
            }
            if ( v50 )
            {
              v49 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x9Cu,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  v50);
              }
              dwMessageId = 0;
            }
          }
          if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v49) )
          {
            v8 = CSession::SubscribeForWnfNotifications(*(CSession **)(v3 + 16));
            dwMessageId = v8;
            if ( v8 )
            {
              v9 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_231;
              }
              v10 = 157;
              goto LABEL_229;
            }
            v51 = UMgrLaunchShellInfrastructureHost(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 120LL));
            if ( (v51 & 0x1FFF0000) == 0x70000 )
              v51 = (unsigned __int16)v51;
            dwMessageId = v51;
            if ( *(_QWORD *)&v66.Data1 && hProvider > 5u )
            {
              LODWORD(pwsz) = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
              p_pwsz = &pwsz;
              v103 = 4LL;
              v104 = &dwMessageId;
              v105 = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_140076218,
                (LPCGUID)(*(_QWORD *)&v66.Data1 + 8LL),
                0LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)v101);
              v51 = dwMessageId;
            }
            if ( v51 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x9Eu,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  v51);
              }
              dwMessageId = 0;
            }
          }
        }
        v52 = WlSecureDesktopiStartup(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 160LL));
        if ( v52 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xA0u,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              v52);
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Fu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
        }
        v8 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v3 + 24));
        dwMessageId = v8;
        if ( !v8 )
        {
          if ( v75 )
          {
            v54 = WlRemindersDisplay(7LL, hMem, 0LL, 1LL);
            dwMessageId = v54;
            if ( v54
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xA2u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                v54);
            }
            UHHeapFree(&hMem);
            dwMessageId = 0;
          }
          if ( *(_DWORD *)(*(_QWORD *)(v3 + 24) + 152LL) && (unsigned int)CMachine::IsAuditingLogFull(v53) )
          {
            v55 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
            dwMessageId = v55;
            if ( v55
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xA3u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                v55);
            }
            dwMessageId = 0;
          }
          MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v3 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
          if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v3 + 24), MachinePolicy) )
          {
            v57 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
            dwMessageId = v57;
            if ( v57 )
            {
              v9 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xA4u,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  v57);
              }
            }
            v8 = 0;
            dwMessageId = 0;
            goto LABEL_231;
          }
          goto LABEL_230;
        }
        v9 = (unsigned __int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_231;
        }
        v10 = 161;
      }
    }
LABEL_229:
    WPP_SF_d(*(_QWORD *)(v9 + 16), v10, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v8);
LABEL_230:
    v8 = dwMessageId;
    goto LABEL_231;
  }
  v9 = (unsigned __int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_232;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 143;
    goto LABEL_229;
  }
LABEL_231:
  v5 = v61;
LABEL_232:
  if ( v5 )
  {
    CUser::StopImpersonating((CUser *)v9);
    v8 = dwMessageId;
  }
  if ( v71 )
  {
    UHHeapFree(&v71);
    v8 = dwMessageId;
  }
  if ( hMem )
  {
    UHHeapFree(&hMem);
    v8 = dwMessageId;
  }
  LOBYTE(v4) = v8 != 0;
  return WlStateMachineSetSignal(v4, 0LL);
}
