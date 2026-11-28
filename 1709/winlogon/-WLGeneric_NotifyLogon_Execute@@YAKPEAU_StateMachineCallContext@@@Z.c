/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0
 * Callers:
 *     StateMachineWorkerCallback @ 0x140022680 (StateMachineWorkerCallback.c)
 * Callees:
 *     WlSecureDesktopiStartup @ 0x14000932C (WlSecureDesktopiStartup.c)
 *     _TlgCreateWsz @ 0x14000A2AC (_TlgCreateWsz.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14000F9A0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14000F9D4 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x1400175F0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140017E90 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x1400184E8 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140018518 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14001897C (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001F2E4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140024A50 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140024B00 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     AddUserToWinsta @ 0x14002CBF8 (AddUserToWinsta.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14002EE18 (WluiNotifyUserIsLoggedOn.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400334D0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400336BC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003370C (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140049280 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14005CEA0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400681A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400688E4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x14006C94C (GetFailedSubscriberName.c)
 */

unsigned int __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rcx
  __int64 v3; // rbx
  HLOCAL v4; // r13
  const WCHAR *v5; // r12
  __int64 v6; // rax
  __int64 v7; // r9
  PSID v8; // r15
  DWORD v9; // eax
  DWORD v10; // edi
  void *v11; // rdi
  DWORD LengthSid; // eax
  __int64 v13; // rcx
  CSession *v14; // rcx
  __int64 v15; // rax
  CUser *v16; // rcx
  struct CUser *v17; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v19; // rdi
  HANDLE ProcessHeap; // rax
  char *GlobalTraceLoggingActivity; // r13
  __int64 v22; // rcx
  DWORD PreNotifyEnvironment; // eax
  RTL_SRWLOCK *v24; // rsi
  CUser *v25; // rcx
  int v26; // eax
  struct CUser *v27; // rdi
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rdi
  HANDLE v30; // rax
  __int64 v31; // rcx
  DWORD v32; // edi
  CSession *v33; // rcx
  __int64 v34; // rcx
  ULONG v35; // eax
  unsigned int v36; // esi
  __int64 v37; // rdi
  __int64 v38; // rcx
  LANGID ThreadUILanguage; // di
  CUser *v40; // rcx
  CMachine *v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // r9
  unsigned int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  CMachine *v49; // rcx
  unsigned int MachinePolicy; // eax
  __int64 v51; // rdx
  __int64 v52; // r9
  DWORD LastError; // eax
  DWORD v54; // eax
  __int64 v55; // rdx
  __int64 v56; // r9
  unsigned __int16 *v57; // rsi
  void *v58; // rax
  const unsigned __int16 *v59; // rsi
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  int v63; // ecx
  unsigned __int16 *v64; // rdi
  unsigned __int16 *v65; // rdi
  BOOL v66; // eax
  __int64 v67; // rcx
  const unsigned __int16 *v68; // rcx
  int v69; // edx
  unsigned __int16 *v70; // rsi
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned int v76; // esi
  unsigned __int16 *v77; // rax
  unsigned __int16 *v78; // rdi
  unsigned __int16 *v79; // rdi
  BOOL IsBoundToConsole; // eax
  __int64 v81; // rcx
  const unsigned __int16 *v82; // rcx
  DWORD v83; // eax
  DWORD v84; // eax
  DWORD v85; // eax
  void *v86; // rbx
  HANDLE v87; // rax
  unsigned int result; // eax
  __int64 UserDataCount; // [rsp+20h] [rbp-368h]
  DWORD dwMessageId; // [rsp+30h] [rbp-358h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-350h] BYREF
  _BYTE v92[4]; // [rsp+40h] [rbp-348h] BYREF
  int v93; // [rsp+44h] [rbp-344h]
  int v94; // [rsp+48h] [rbp-340h] BYREF
  int v95; // [rsp+4Ch] [rbp-33Ch]
  int v96; // [rsp+50h] [rbp-338h]
  int v97; // [rsp+54h] [rbp-334h] BYREF
  int v98; // [rsp+58h] [rbp-330h]
  unsigned int v99; // [rsp+5Ch] [rbp-32Ch] BYREF
  int v100; // [rsp+60h] [rbp-328h]
  unsigned __int16 *v101; // [rsp+68h] [rbp-320h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-318h] BYREF
  GUID v103; // [rsp+80h] [rbp-308h]
  GUID v104; // [rsp+90h] [rbp-2F8h]
  int v105; // [rsp+A0h] [rbp-2E8h] BYREF
  unsigned __int64 v106; // [rsp+A8h] [rbp-2E0h] BYREF
  DWORD v107; // [rsp+B0h] [rbp-2D8h]
  unsigned int v108; // [rsp+B4h] [rbp-2D4h] BYREF
  int v109; // [rsp+B8h] [rbp-2D0h] BYREF
  DWORD v110; // [rsp+BCh] [rbp-2CCh]
  unsigned int v111; // [rsp+C0h] [rbp-2C8h] BYREF
  unsigned int v112; // [rsp+C8h] [rbp-2C0h] BYREF
  int v113; // [rsp+D0h] [rbp-2B8h] BYREF
  int v114; // [rsp+D4h] [rbp-2B4h] BYREF
  const WCHAR *v115; // [rsp+D8h] [rbp-2B0h]
  int v116; // [rsp+E0h] [rbp-2A8h] BYREF
  DWORD v117; // [rsp+E8h] [rbp-2A0h]
  PSID Sid; // [rsp+F0h] [rbp-298h]
  _DWORD v119[2]; // [rsp+F8h] [rbp-290h] BYREF
  const unsigned __int16 *v120; // [rsp+100h] [rbp-288h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+108h] [rbp-280h] BYREF
  EVENT_DESCRIPTOR v122; // [rsp+118h] [rbp-270h] BYREF
  EVENT_DESCRIPTOR v123; // [rsp+128h] [rbp-260h] BYREF
  EVENT_DESCRIPTOR v124; // [rsp+138h] [rbp-250h] BYREF
  __int128 v125; // [rsp+148h] [rbp-240h]
  __int64 v126; // [rsp+158h] [rbp-230h]
  __int128 v127; // [rsp+160h] [rbp-228h]
  __int64 v128; // [rsp+170h] [rbp-218h]
  __int128 v129; // [rsp+180h] [rbp-208h] BYREF
  __int64 v130; // [rsp+190h] [rbp-1F8h]
  __int128 v131; // [rsp+1A0h] [rbp-1E8h] BYREF
  __int64 v132; // [rsp+1B0h] [rbp-1D8h]
  GUID ActivityId; // [rsp+1C0h] [rbp-1C8h] BYREF
  GUID v134; // [rsp+1D0h] [rbp-1B8h] BYREF
  _QWORD v135[2]; // [rsp+1E0h] [rbp-1A8h] BYREF
  _QWORD v136[2]; // [rsp+1F0h] [rbp-198h] BYREF
  _QWORD v137[2]; // [rsp+200h] [rbp-188h] BYREF
  _QWORD v138[2]; // [rsp+210h] [rbp-178h] BYREF
  _QWORD v139[3]; // [rsp+220h] [rbp-168h] BYREF
  DWORD v140; // [rsp+238h] [rbp-150h]
  int v141; // [rsp+23Ch] [rbp-14Ch]
  PVOID UserData; // [rsp+240h] [rbp-148h] BYREF
  int v143; // [rsp+248h] [rbp-140h]
  int v144; // [rsp+24Ch] [rbp-13Ch]
  void *v145; // [rsp+250h] [rbp-138h]
  int v146; // [rsp+258h] [rbp-130h]
  int v147; // [rsp+25Ch] [rbp-12Ch]
  PVOID v148; // [rsp+260h] [rbp-128h] BYREF
  int v149; // [rsp+268h] [rbp-120h]
  int v150; // [rsp+26Ch] [rbp-11Ch]
  void *v151; // [rsp+270h] [rbp-118h]
  int v152; // [rsp+278h] [rbp-110h]
  int v153; // [rsp+27Ch] [rbp-10Ch]
  int *v154; // [rsp+280h] [rbp-108h]
  __int64 v155; // [rsp+288h] [rbp-100h]
  DWORD *v156; // [rsp+290h] [rbp-F8h]
  __int64 v157; // [rsp+298h] [rbp-F0h]
  PVOID v158; // [rsp+2A0h] [rbp-E8h] BYREF
  int v159; // [rsp+2A8h] [rbp-E0h]
  int v160; // [rsp+2ACh] [rbp-DCh]
  void *v161; // [rsp+2B0h] [rbp-D8h]
  int v162; // [rsp+2B8h] [rbp-D0h]
  int v163; // [rsp+2BCh] [rbp-CCh]
  int *v164; // [rsp+2C0h] [rbp-C8h]
  __int64 v165; // [rsp+2C8h] [rbp-C0h]
  DWORD *v166; // [rsp+2D0h] [rbp-B8h]
  __int64 v167; // [rsp+2D8h] [rbp-B0h]
  PVOID v168; // [rsp+2E0h] [rbp-A8h] BYREF
  int v169; // [rsp+2E8h] [rbp-A0h]
  int v170; // [rsp+2ECh] [rbp-9Ch]
  void *v171; // [rsp+2F0h] [rbp-98h]
  int v172; // [rsp+2F8h] [rbp-90h]
  int v173; // [rsp+2FCh] [rbp-8Ch]
  int *v174; // [rsp+300h] [rbp-88h]
  __int64 v175; // [rsp+308h] [rbp-80h]
  int *v176; // [rsp+310h] [rbp-78h]
  __int64 v177; // [rsp+318h] [rbp-70h]
  _BYTE v178[16]; // [rsp+320h] [rbp-68h] BYREF
  int *v179; // [rsp+330h] [rbp-58h]
  __int64 v180; // [rsp+338h] [rbp-50h]
  DWORD *p_dwMessageId; // [rsp+340h] [rbp-48h]
  __int64 v182; // [rsp+348h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v93 = 0;
  lpMem = 0LL;
  v101 = 0LL;
  v4 = 0LL;
  hMem = 0LL;
  v100 = 0;
  v97 = 0;
  v96 = 0;
  v95 = 0;
  v94 = 0;
  v5 = 0LL;
  v115 = 0LL;
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(unsigned int *)(v6 + 88);
  dword_1400975C8 = *(_DWORD *)(v6 + 88);
  if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 71LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v7);
  qword_14009A5C8 = (__int64)&dword_1400975C8;
  qword_14009A5C0 = WinSqmStartSession(&dword_1400975C8, 984068LL, 0LL);
  v8 = *(PSID *)(*(_QWORD *)(v3 + 24) + 120LL);
  Sid = v8;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v9 = AddUserToWinsta(
           *(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL),
           *(_QWORD *)(*(_QWORD *)(v3 + 16) + 104LL),
           v8,
           *(_QWORD *)(*(_QWORD *)(v3 + 24) + 160LL));
    v10 = v9;
    dwMessageId = v9;
    if ( v9 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_292;
      }
      v51 = 140LL;
LABEL_139:
      v52 = v9;
LABEL_140:
      WPP_SF_D(*((_QWORD *)v14 + 2), v51, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v52);
      v10 = dwMessageId;
      goto LABEL_292;
    }
    v11 = *(void **)(*(_QWORD *)(v3 + 24) + 160LL);
    v116 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v139[0] = &v116;
      v139[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v139[2] = v11;
      v140 = LengthSid;
      v141 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v139);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    v9 = CSession::SetUserDesktopSecurity(*(_QWORD *)(v3 + 16), 2);
    v10 = v9;
    dwMessageId = v9;
    if ( v9 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_292;
      }
      v51 = 141LL;
      goto LABEL_139;
    }
  }
  v9 = CUser::AddUserToBNO(*(CUser **)(v3 + 24), *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL));
  v10 = v9;
  dwMessageId = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_292;
    }
    v51 = 142LL;
    goto LABEL_139;
  }
  if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
  }
  v13 = *(_QWORD *)(v3 + 24);
  v10 = 0;
  v117 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
    goto LABEL_20;
  LastError = GetLastError();
  v10 = LastError;
  v117 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
LABEL_20:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = v10;
  if ( !v10 )
  {
    if ( g_TraceRegHandle )
    {
      v15 = *(_QWORD *)(v3 + 16);
      if ( !*(_DWORD *)(v15 + 172) || (g_Diagnostics_Status & 2) != 0 )
      {
        *(_QWORD *)&v104.Data1 = 0x42AA04299F41811ALL;
        *(_QWORD *)v104.Data4 = 0x1F4168D9D4CFB781LL;
        LODWORD(v106) = *(_DWORD *)(v15 + 88);
        if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
        {
          v136[0] = &v106;
          v136[1] = 4LL;
          v134 = v104;
          EtwEventActivityIdControl(2u, &v134);
          EtwEventWriteStartScenario(
            g_TraceRegHandle,
            &WLDiagEvt_UserBootScenario_Info,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v136);
        }
      }
      else
      {
        *(_QWORD *)&v103.Data1 = 0x4DDF3C7D86432A0BLL;
        *(_QWORD *)v103.Data4 = 0x5D4890AA2F179CA8LL;
        v105 = *(_DWORD *)(v15 + 88);
        if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
        {
          v135[0] = &v105;
          v135[1] = 4LL;
          ActivityId = v103;
          EtwEventActivityIdControl(2u, &ActivityId);
          EtwEventWriteStartScenario(
            g_TraceRegHandle,
            &WLDiagEvt_UserBootScenario_Start,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v135);
        }
        g_Diagnostics_Status |= 2u;
      }
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start, 0, 0LL);
      ThemesOnLogon(0LL);
      v16 = (CUser *)g_TraceRegHandle;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop, 0, 0LL);
    }
    CUser::StopImpersonating(v16);
    v17 = *(struct CUser **)(v3 + 24);
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      String = AllocAndLoadString(0x3F1u, v17);
      v19 = String;
      if ( String )
      {
        WlDisplayStatus(String, 4LL, 32LL);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v19);
      }
    }
    GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
    v22 = *(_QWORD *)(v3 + 24);
    v10 = 0;
    v107 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v22 + 136)) )
    {
      v54 = GetLastError();
      v10 = v54;
      v107 = v54;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_42:
        dwMessageId = v10;
        if ( v10 )
        {
          if ( v14 == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)v14 + 7) & 0x1000) == 0
            || *((_BYTE *)v14 + 25) < 2u )
          {
            goto LABEL_129;
          }
          v55 = 148LL;
          v56 = v10;
          goto LABEL_168;
        }
        v93 = 1;
        PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(*(CUser **)(v3 + 24), (unsigned __int16 **)&lpMem);
        v10 = PreNotifyEnvironment;
        dwMessageId = PreNotifyEnvironment;
        if ( PreNotifyEnvironment )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_129;
          }
          v55 = 146LL;
          goto LABEL_167;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 147LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
        }
        if ( GlobalTraceLoggingActivity
          && hProvider > 5u
          && (qword_1400951D0 & 0x400000000000LL) != 0
          && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
        {
          *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1400810CC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = EventInformation;
          v143 = *(unsigned __int16 *)EventInformation;
          v144 = 2;
          v145 = &unk_1400810D7;
          v146 = 47;
          v147 = 1;
          EtwEventWriteTransfer(
            RegHandle,
            &EventDescriptor,
            (LPCGUID)(GlobalTraceLoggingActivity + 8),
            0LL,
            2u,
            (PEVENT_DATA_DESCRIPTOR)&UserData);
          v8 = Sid;
          v96 = v95;
          v5 = v115;
        }
        v24 = *(RTL_SRWLOCK **)v3;
        RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
        RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v24[2]);
        if ( !v24[16].Ptr )
          SetLastError(0);
        dwMessageId = InternalNotifyExecute(
                        (__int64)v24[16].Ptr,
                        2u,
                        0LL,
                        (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                        UserDataCount,
                        (__int64)lpMem);
        if ( !dwMessageId )
        {
          v97 = 1;
          dwMessageId = g_dwCreateSessionRet;
        }
        CUser::StopImpersonating(v25);
        v93 = 0;
        v10 = dwMessageId;
        if ( dwMessageId )
        {
          if ( dwMessageId == 1753 )
          {
            v69 = *(_DWORD *)(*(_QWORD *)(v3 + 24) + 152LL);
            v94 = v69;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 149LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
              v69 = v94;
            }
            v70 = AllocAndLoadString((unsigned int)(v69 != 0) + 1900, *(struct CUser **)(v3 + 24));
            hMem = v70;
            NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
            FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
            v5 = (const WCHAR *)FailedSubscriberName;
            v115 = (const WCHAR *)FailedSubscriberName;
            if ( v70 )
            {
              if ( FailedSubscriberName )
              {
                v73 = -1LL;
                v74 = -1LL;
                do
                  ++v74;
                while ( v5[v74] );
                do
                  ++v73;
                while ( v70[v73] );
                v75 = (unsigned int)(v74 + 1 + v73);
                v76 = v75;
                v77 = (unsigned __int16 *)WLAlloc(2 * v75);
                v78 = v77;
                if ( v77 )
                {
                  StringCchPrintfW(v77, v76, (const unsigned __int16 *)hMem, v5);
                  UHHeapFree(&hMem);
                  v70 = v78;
                  hMem = v78;
                }
                else
                {
                  v70 = (unsigned __int16 *)hMem;
                }
              }
              if ( v94 )
              {
                v100 = 1;
                v79 = v101;
              }
              else
              {
                v79 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 24));
                v101 = v79;
                v127 = 0uLL;
                v128 = 0LL;
                IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
                v81 = 30000LL;
                if ( IsBoundToConsole )
                  v81 = 120000LL;
                v131 = v127;
                v132 = v128;
                ToSetTimeout(v81, &v131);
                v82 = (const unsigned __int16 *)&pPassword;
                if ( v79 )
                  v82 = v79;
                WlDisplayMessage(v82, v70, 0x10u, &v108);
                ToResetTimeout();
                UHHeapFree(&hMem);
              }
              if ( v79 )
                UHHeapFree(&v101);
            }
            v26 = v96;
            if ( !v94 )
              v26 = 1;
            v95 = v26;
            v10 = dwMessageId;
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                150LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                dwMessageId);
              v10 = dwMessageId;
            }
            v57 = MyFormatMessage(v10);
            hMem = v57;
            if ( v57 )
            {
              v58 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
              v5 = (const WCHAR *)GetFailedSubscriberName(v58);
              v115 = v5;
              if ( v5 )
              {
                v59 = AllocAndLoadString(0x76Fu, *(struct CUser **)(v3 + 24));
                v120 = v59;
                if ( v59 )
                {
                  v60 = -1LL;
                  v61 = -1LL;
                  do
                    ++v61;
                  while ( v59[v61] );
                  v62 = -1LL;
                  do
                    ++v62;
                  while ( v5[v62] );
                  v63 = v62 + v61;
                  do
                    ++v60;
                  while ( *((_WORD *)hMem + v60) );
                  v106 = (unsigned int)(v63 + 1 + v60);
                  v64 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v106);
                  if ( v64 )
                  {
                    if ( (int)StringCchPrintfW(v64, v106, v59, v5, hMem) < 0 )
                      *v64 = 0;
                    LocalFree(hMem);
                    v57 = v64;
                    hMem = v64;
                  }
                  else
                  {
                    v57 = (unsigned __int16 *)hMem;
                  }
                  UHHeapFree(&v120);
                }
                else
                {
                  v57 = (unsigned __int16 *)hMem;
                }
              }
              v65 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 24));
              v101 = v65;
              v125 = 0uLL;
              v126 = 0LL;
              v66 = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
              v67 = 30000LL;
              if ( v66 )
                v67 = 120000LL;
              v129 = v125;
              v130 = v126;
              ToSetTimeout(v67, &v129);
              v68 = (const unsigned __int16 *)&pPassword;
              if ( v65 )
                v68 = v65;
              WlDisplayMessage(v68, v57, 0, &v108);
              ToResetTimeout();
              if ( v65 )
                UHHeapFree(&v101);
              LocalFree(v57);
              hMem = 0LL;
            }
            v26 = 1;
            v95 = 1;
            v10 = dwMessageId;
          }
        }
        else
        {
          v26 = v96;
        }
        if ( GlobalTraceLoggingActivity && hProvider > 5u )
        {
          v174 = &v97;
          v175 = 4LL;
          v176 = &v94;
          v177 = 4LL;
          if ( !v5 )
            v5 = &pPassword;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v178, v5);
          v109 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
          v179 = &v109;
          v180 = 4LL;
          p_dwMessageId = &dwMessageId;
          v182 = 4LL;
          *(_DWORD *)&v122.Id = ((unsigned int)&unk_14008104E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&v122.Level = 5;
          v122.Keyword = 0LL;
          v168 = EventInformation;
          v169 = *(unsigned __int16 *)EventInformation;
          v170 = 2;
          v171 = &unk_140081059;
          v172 = 114;
          v173 = 1;
          EtwEventWriteTransfer(
            RegHandle,
            &v122,
            (LPCGUID)(GlobalTraceLoggingActivity + 8),
            0LL,
            7u,
            (PEVENT_DATA_DESCRIPTOR)&v168);
          v8 = Sid;
          v10 = dwMessageId;
          v26 = v95;
        }
        if ( v26 )
          goto LABEL_129;
        v27 = *(struct CUser **)(v3 + 24);
        if ( (unsigned __int8)IsWinLogonExtPresent() )
        {
          v28 = AllocAndLoadString(0x3F1u, v27);
          v29 = v28;
          if ( v28 )
          {
            WlDisplayStatus(v28, 4LL, 32LL);
            v30 = GetProcessHeap();
            HeapFree(v30, 0, v29);
          }
        }
        v31 = *(_QWORD *)(v3 + 24);
        v32 = 0;
        v110 = 0;
        if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v31 + 136)) )
        {
          v32 = GetLastError();
          v110 = v32;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_68;
          }
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v32);
        }
        v33 = WPP_GLOBAL_Control;
LABEL_68:
        dwMessageId = v32;
        if ( !v32 )
        {
          v93 = 1;
          if ( v33 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v33 + 7) & 0x1000) != 0
            && *((_BYTE *)v33 + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)v33 + 2), 151LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v34 = *(_QWORD *)(v3 + 24);
            v119[0] = *(_DWORD *)(v34 + 128);
            v119[1] = *(_DWORD *)(v34 + 132);
            v35 = RtlLengthSid(v8);
            SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), v119, v8, v35);
          }
          v36 = 1;
          v98 = 1;
          v37 = *(_QWORD *)(v3 + 16);
          if ( RtlGetActiveConsoleId() == *(_DWORD *)(v37 + 88) )
          {
            v92[0] = 0;
            if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v38)
              && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v92) )
            {
              if ( v92[0] )
              {
                v36 = 5;
                v98 = 5;
              }
            }
            else
            {
              v92[0] = 0;
            }
          }
          else
          {
            v36 = 5;
            v98 = 5;
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v111 = v36;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
            {
              v137[0] = &v111;
              v137[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Start,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v137);
            }
            if ( !(unsigned int)UpdatePerUserSystemParameters(v36)
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
            }
            v112 = v36;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
            {
              v138[0] = &v112;
              v138[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Stop,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v138);
            }
          }
          if ( (unsigned __int8)IsThemesOnLogoffPresent() )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
            }
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start) )
              EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start, 0, 0LL);
            ThemesOnLogon(1LL);
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop) )
              EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop, 0, 0LL);
          }
          PreNotifyEnvironment = CUser::OpenHKeyCurrentUser(*(HANDLE **)(v3 + 24));
          v10 = PreNotifyEnvironment;
          dwMessageId = PreNotifyEnvironment;
          if ( PreNotifyEnvironment )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_129;
            }
            v55 = 154LL;
            goto LABEL_167;
          }
          ThreadUILanguage = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent() )
            ThreadUILanguage = GetThreadUILanguage();
          CUser::StopImpersonating(v40);
          v93 = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent() )
            WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        }
        if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v33) == 8 )
          goto LABEL_120;
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v42 = UMgrInformUserLogon(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 136LL));
          v43 = v42;
          if ( (v42 & 0x1FFF0000) == 0x70000 )
            v43 = (unsigned __int16)v42;
          dwMessageId = v43;
          if ( GlobalTraceLoggingActivity && hProvider > 5u )
          {
            v113 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
            v154 = &v113;
            v155 = 4LL;
            v156 = &dwMessageId;
            v157 = 4LL;
            *(_DWORD *)&v123.Id = ((unsigned int)&unk_140081008 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&v123.Level = 5;
            v123.Keyword = 0LL;
            v148 = EventInformation;
            v149 = *(unsigned __int16 *)EventInformation;
            v150 = 2;
            v151 = &unk_140081013;
            v152 = 58;
            v153 = 1;
            EtwEventWriteTransfer(
              RegHandle,
              &v123,
              (LPCGUID)(GlobalTraceLoggingActivity + 8),
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)&v148);
            v43 = dwMessageId;
          }
          if ( (_DWORD)v43 )
          {
            v41 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                155LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                v43);
            }
            dwMessageId = 0;
          }
        }
        v99 = 0;
        CMachine::RegQueryDWORD(
          v41,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          L"EnableSiHostIntegration",
          0,
          &v99);
        if ( !v99 || !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
          goto LABEL_120;
        PreNotifyEnvironment = CSession::SubscribeForWnfNotifications(*(PVOID **)(v3 + 16));
        v10 = PreNotifyEnvironment;
        dwMessageId = PreNotifyEnvironment;
        if ( !PreNotifyEnvironment )
        {
          v44 = UMgrLaunchShellInfrastructureHost(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 120LL));
          v45 = v44;
          if ( (v44 & 0x1FFF0000) == 0x70000 )
            v45 = (unsigned __int16)v44;
          dwMessageId = v45;
          if ( GlobalTraceLoggingActivity && hProvider > 5u )
          {
            v114 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
            v164 = &v114;
            v165 = 4LL;
            v166 = &dwMessageId;
            v167 = 4LL;
            *(_DWORD *)&v124.Id = ((unsigned int)&unk_140080FC4 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&v124.Level = 5;
            v124.Keyword = 0LL;
            v158 = EventInformation;
            v159 = *(unsigned __int16 *)EventInformation;
            v160 = 2;
            v161 = &unk_140080FCF;
            v162 = 56;
            v163 = 1;
            EtwEventWriteTransfer(
              RegHandle,
              &v124,
              (LPCGUID)(GlobalTraceLoggingActivity + 8),
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)&v158);
            v45 = dwMessageId;
          }
          if ( (_DWORD)v45 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                157LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                v45);
            }
            dwMessageId = 0;
          }
LABEL_120:
          v46 = WlSecureDesktopiStartup(*(void **)(*(_QWORD *)(v3 + 24) + 160LL));
          if ( v46 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                159LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                (unsigned int)v46);
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
          }
          PreNotifyEnvironment = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v3 + 24), v47, v48);
          v10 = PreNotifyEnvironment;
          dwMessageId = PreNotifyEnvironment;
          if ( !PreNotifyEnvironment )
          {
            if ( v100 )
            {
              v83 = WlRemindersDisplay(7LL, hMem, 0LL, 1LL);
              dwMessageId = v83;
              if ( v83
                && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  161LL,
                  &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                  v83);
              }
              UHHeapFree(&hMem);
              dwMessageId = 0;
            }
            if ( *(_DWORD *)(*(_QWORD *)(v3 + 24) + 152LL) && (unsigned int)CMachine::IsAuditingLogFull(v49) )
            {
              v84 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
              dwMessageId = v84;
              if ( v84
                && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  162LL,
                  &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                  v84);
              }
              dwMessageId = 0;
            }
            MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v3 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
            if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v3 + 24), MachinePolicy) )
            {
              v85 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
              dwMessageId = v85;
              if ( v85 )
              {
                v14 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    163LL,
                    &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                    v85);
                }
              }
              v10 = 0;
              dwMessageId = 0;
              goto LABEL_129;
            }
            goto LABEL_128;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_129;
          }
          v55 = 160LL;
          goto LABEL_167;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_129;
        }
        v55 = 156LL;
LABEL_167:
        v56 = PreNotifyEnvironment;
LABEL_168:
        WPP_SF_D(*((_QWORD *)v14 + 2), v55, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v56);
LABEL_128:
        v10 = dwMessageId;
LABEL_129:
        v4 = hMem;
        goto LABEL_292;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v54);
    }
    v14 = WPP_GLOBAL_Control;
    goto LABEL_42;
  }
  if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x1000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
  {
    v51 = 145LL;
    v52 = v10;
    goto LABEL_140;
  }
LABEL_292:
  if ( v93 )
  {
    CUser::StopImpersonating(v14);
    v10 = dwMessageId;
  }
  v86 = lpMem;
  if ( lpMem )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v86);
    v10 = dwMessageId;
  }
  if ( v4 )
  {
    UHHeapFree(&hMem);
    v10 = dwMessageId;
  }
  if ( v10 )
    return WlStateMachineSetSignal(1u, 0LL);
  result = 13;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return result;
}
