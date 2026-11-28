/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140008DFC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000CB00 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14000D9EC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DACC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000EA9C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x1400175D0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002A488 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002AD88 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002C3A8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     WlSecureDesktopiStartup @ 0x14002EB7C (WlSecureDesktopiStartup.c)
 *     AddUserToWinsta @ 0x14002F164 (AddUserToWinsta.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140031F90 (WluiNotifyUserIsLoggedOn.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14003211C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x14003260C (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400326E8 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140048044 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14004B2E8 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14004B9EC (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14004BBF4 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14004BC48 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140065FE8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140073ACC (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400850C8 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140086590 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x14008AA98 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 v3; // rbx
  void *v4; // r15
  int v5; // r14d
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // r9
  void *v9; // r12
  DWORD LastError; // edi
  void *v11; // rdi
  DWORD LengthSid; // eax
  __int64 v13; // rcx
  CMachine *v14; // rcx
  __int64 v15; // rdx
  CUser *v16; // rcx
  int v17; // r15d
  unsigned __int16 v18; // di
  HANDLE *v19; // rsi
  unsigned __int16 *String; // rax
  unsigned __int16 *v21; // rdi
  HANDLE ProcessHeap; // rax
  char *GlobalTraceLoggingActivity; // rsi
  __int64 v24; // rcx
  RTL_SRWLOCK *v25; // rsi
  __int64 Ptr; // rcx
  CUser *v27; // rcx
  const WCHAR *v28; // rdx
  char *v29; // rsi
  ULONGLONG v30; // r10
  HANDLE *v31; // rdi
  unsigned __int16 *v32; // rax
  unsigned __int16 *v33; // rdi
  HANDLE v34; // rax
  __int64 v35; // rcx
  DWORD v36; // edi
  CMachine *v37; // rcx
  __int64 v38; // rcx
  ULONG v39; // eax
  unsigned int v40; // esi
  __int64 v41; // rdi
  DWORD v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  LANGID ThreadUILanguage; // di
  CUser *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  CMachine *v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // r9
  unsigned int v52; // eax
  __int64 v53; // r9
  int v54; // eax
  CMachine *v55; // rcx
  unsigned int MachinePolicy; // eax
  __int64 v57; // rdx
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rdi
  unsigned __int16 *v60; // rsi
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  int v64; // ecx
  __int64 v65; // r13
  unsigned __int16 *v66; // rdi
  unsigned __int16 *v67; // rdi
  int IsBoundToConsole; // eax
  unsigned int v69; // ecx
  const unsigned __int16 *v70; // rcx
  int v71; // edx
  void *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rsi
  unsigned __int16 *v77; // rax
  unsigned __int16 *v78; // rdi
  const unsigned __int16 *v79; // rsi
  unsigned __int16 *v80; // rdi
  int v81; // eax
  unsigned int v82; // ecx
  const unsigned __int16 *v83; // rcx
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // r9
  DWORD v87; // eax
  DWORD v88; // eax
  DWORD v89; // eax
  HANDLE v90; // rax
  __int64 result; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-418h]
  DWORD dwMessageId; // [rsp+30h] [rbp-408h] BYREF
  char v94; // [rsp+34h] [rbp-404h] BYREF
  bool v95; // [rsp+35h] [rbp-403h]
  LPVOID lpMem; // [rsp+38h] [rbp-400h]
  HLOCAL hMem; // [rsp+40h] [rbp-3F8h]
  HLOCAL v98; // [rsp+48h] [rbp-3F0h] BYREF
  const WCHAR *v99; // [rsp+50h] [rbp-3E8h]
  int v100; // [rsp+58h] [rbp-3E0h] BYREF
  int v101; // [rsp+5Ch] [rbp-3DCh]
  unsigned int v102; // [rsp+60h] [rbp-3D8h]
  unsigned __int16 *v103; // [rsp+68h] [rbp-3D0h] BYREF
  unsigned int v104; // [rsp+70h] [rbp-3C8h] BYREF
  int v105; // [rsp+74h] [rbp-3C4h]
  int v106; // [rsp+78h] [rbp-3C0h] BYREF
  int v107; // [rsp+7Ch] [rbp-3BCh]
  int v108; // [rsp+80h] [rbp-3B8h]
  struct _GUID v109; // [rsp+88h] [rbp-3B0h] BYREF
  GUID v110; // [rsp+A0h] [rbp-398h]
  unsigned int v111; // [rsp+B0h] [rbp-388h]
  unsigned __int16 *v112; // [rsp+B8h] [rbp-380h] BYREF
  int v113; // [rsp+C0h] [rbp-378h] BYREF
  unsigned int v114; // [rsp+C8h] [rbp-370h] BYREF
  int v115; // [rsp+D0h] [rbp-368h] BYREF
  int v116; // [rsp+D4h] [rbp-364h] BYREF
  int v117; // [rsp+D8h] [rbp-360h]
  DWORD v118; // [rsp+DCh] [rbp-35Ch]
  int v119; // [rsp+E0h] [rbp-358h]
  int v120; // [rsp+E8h] [rbp-350h] BYREF
  DWORD v121; // [rsp+F0h] [rbp-348h]
  DWORD v122; // [rsp+F4h] [rbp-344h]
  char *v123; // [rsp+F8h] [rbp-340h]
  unsigned int v124; // [rsp+100h] [rbp-338h] BYREF
  int v125; // [rsp+108h] [rbp-330h] BYREF
  __int64 v126; // [rsp+110h] [rbp-328h]
  _DWORD v127[2]; // [rsp+118h] [rbp-320h] BYREF
  int v128; // [rsp+120h] [rbp-318h]
  unsigned int v129; // [rsp+124h] [rbp-314h]
  int v130; // [rsp+128h] [rbp-310h]
  unsigned int v131; // [rsp+12Ch] [rbp-30Ch]
  int v132; // [rsp+130h] [rbp-308h]
  int v133; // [rsp+134h] [rbp-304h]
  __int64 v134; // [rsp+138h] [rbp-300h] BYREF
  unsigned __int16 *v135; // [rsp+140h] [rbp-2F8h] BYREF
  _QWORD v136[2]; // [rsp+148h] [rbp-2F0h] BYREF
  __int64 v137; // [rsp+158h] [rbp-2E0h] BYREF
  __int64 v138; // [rsp+160h] [rbp-2D8h] BYREF
  int v139; // [rsp+168h] [rbp-2D0h]
  int v140; // [rsp+16Ch] [rbp-2CCh]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+170h] [rbp-2C8h] BYREF
  EVENT_DESCRIPTOR v142; // [rsp+180h] [rbp-2B8h] BYREF
  EVENT_DESCRIPTOR v143; // [rsp+190h] [rbp-2A8h] BYREF
  __int128 v144; // [rsp+1A0h] [rbp-298h]
  __int64 v145; // [rsp+1B0h] [rbp-288h]
  __int128 v146; // [rsp+1B8h] [rbp-280h]
  __int64 v147; // [rsp+1C8h] [rbp-270h]
  __int64 v148; // [rsp+1D0h] [rbp-268h]
  __int64 v149; // [rsp+1D8h] [rbp-260h]
  void *v150; // [rsp+1E0h] [rbp-258h]
  __int64 v151; // [rsp+1E8h] [rbp-250h]
  void *v152; // [rsp+1F0h] [rbp-248h]
  unsigned __int16 *v153; // [rsp+1F8h] [rbp-240h]
  unsigned __int16 *v154; // [rsp+200h] [rbp-238h]
  __int128 v155; // [rsp+210h] [rbp-228h] BYREF
  __int64 v156; // [rsp+220h] [rbp-218h]
  __int128 v157; // [rsp+230h] [rbp-208h] BYREF
  __int64 v158; // [rsp+240h] [rbp-1F8h]
  GUID ActivityId; // [rsp+250h] [rbp-1E8h] BYREF
  _QWORD v160[2]; // [rsp+260h] [rbp-1D8h] BYREF
  _QWORD v161[2]; // [rsp+270h] [rbp-1C8h] BYREF
  _QWORD v162[2]; // [rsp+280h] [rbp-1B8h] BYREF
  _QWORD v163[3]; // [rsp+290h] [rbp-1A8h] BYREF
  DWORD v164; // [rsp+2A8h] [rbp-190h]
  int v165; // [rsp+2ACh] [rbp-18Ch]
  void *v166; // [rsp+2B0h] [rbp-188h] BYREF
  int v167; // [rsp+2B8h] [rbp-180h]
  int v168; // [rsp+2BCh] [rbp-17Ch]
  void *v169; // [rsp+2C0h] [rbp-178h]
  int v170; // [rsp+2C8h] [rbp-170h]
  int v171; // [rsp+2CCh] [rbp-16Ch]
  __int64 *v172; // [rsp+2D0h] [rbp-168h]
  __int64 v173; // [rsp+2D8h] [rbp-160h]
  int *v174; // [rsp+2E0h] [rbp-158h]
  __int64 v175; // [rsp+2E8h] [rbp-150h]
  DWORD *v176; // [rsp+2F0h] [rbp-148h]
  __int64 v177; // [rsp+2F8h] [rbp-140h]
  void *v178; // [rsp+300h] [rbp-138h] BYREF
  int v179; // [rsp+308h] [rbp-130h]
  int v180; // [rsp+30Ch] [rbp-12Ch]
  void *v181; // [rsp+310h] [rbp-128h]
  int v182; // [rsp+318h] [rbp-120h]
  int v183; // [rsp+31Ch] [rbp-11Ch]
  __int64 *v184; // [rsp+320h] [rbp-118h]
  __int64 v185; // [rsp+328h] [rbp-110h]
  int *v186; // [rsp+330h] [rbp-108h]
  __int64 v187; // [rsp+338h] [rbp-100h]
  DWORD *v188; // [rsp+340h] [rbp-F8h]
  __int64 v189; // [rsp+348h] [rbp-F0h]
  void *UserData; // [rsp+350h] [rbp-E8h] BYREF
  int v191; // [rsp+358h] [rbp-E0h]
  int v192; // [rsp+35Ch] [rbp-DCh]
  void *v193; // [rsp+360h] [rbp-D8h]
  int v194; // [rsp+368h] [rbp-D0h]
  int v195; // [rsp+36Ch] [rbp-CCh]
  _QWORD *v196; // [rsp+370h] [rbp-C8h]
  __int64 v197; // [rsp+378h] [rbp-C0h]
  int *v198; // [rsp+380h] [rbp-B8h]
  __int64 v199; // [rsp+388h] [rbp-B0h]
  int *v200; // [rsp+390h] [rbp-A8h]
  __int64 v201; // [rsp+398h] [rbp-A0h]
  char v202[16]; // [rsp+3A0h] [rbp-98h] BYREF
  int *v203; // [rsp+3B0h] [rbp-88h]
  __int64 v204; // [rsp+3B8h] [rbp-80h]
  DWORD *p_dwMessageId; // [rsp+3C0h] [rbp-78h]
  __int64 v206; // [rsp+3C8h] [rbp-70h]
  char v207[32]; // [rsp+3D0h] [rbp-68h] BYREF
  __int64 *v208; // [rsp+3F0h] [rbp-48h]
  __int64 v209; // [rsp+3F8h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 149LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v4 = 0LL;
  lpMem = 0LL;
  v103 = 0LL;
  v112 = 0LL;
  hMem = 0LL;
  v98 = 0LL;
  v104 = 0;
  v5 = 0;
  v101 = 0;
  v108 = 0;
  v117 = 0;
  v106 = 0;
  v102 = 0;
  v105 = 0;
  v100 = 0;
  v99 = 0LL;
  v126 = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL) == 1;
  v95 = v6;
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(unsigned int *)(v7 + 88);
  dword_1400BE9D0 = *(_DWORD *)(v7 + 88);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 88LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v8);
  qword_1400C1438 = (__int64)&dword_1400BE9D0;
  qword_1400C1430 = WinSqmStartSession(&dword_1400BE9D0, 984068LL, 0LL);
  v9 = *(void **)(*(_QWORD *)(v3 + 32) + 120LL);
  v150 = v9;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v151 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL);
    LastError = AddUserToWinsta(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), *(_QWORD *)(*(_QWORD *)(v3 + 16) + 104LL), v9);
    dwMessageId = LastError;
    if ( LastError )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_284;
      }
      v57 = 150LL;
LABEL_127:
      WPP_SF_d(*((_QWORD *)v14 + 2), v57, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, LastError);
      LastError = dwMessageId;
      goto LABEL_284;
    }
    v11 = *(void **)(*(_QWORD *)(v3 + 32) + 160LL);
    v152 = v11;
    v130 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v113 = v130;
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v163[0] = &v113;
      v163[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v163[2] = v11;
      v164 = LengthSid;
      v165 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v163);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    LastError = CSession::SetUserDesktopSecurity(*(_QWORD *)(v3 + 16), 2LL, v9);
    dwMessageId = LastError;
    if ( LastError )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_284;
      }
      v57 = 151LL;
      goto LABEL_127;
    }
  }
  v131 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
  LastError = CUser::AddUserToBNO(*(CUser **)(v3 + 32), v131);
  dwMessageId = LastError;
  if ( LastError )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_284;
    }
    v57 = 152LL;
    goto LABEL_127;
  }
  if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
  }
  v13 = *(_QWORD *)(v3 + 32);
  LastError = 0;
  v121 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
    goto LABEL_20;
  LastError = GetLastError();
  v121 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
LABEL_20:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = LastError;
  if ( LastError )
  {
    if ( v14 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      goto LABEL_284;
    v57 = 155LL;
    goto LABEL_127;
  }
  if ( g_TraceRegHandle )
  {
    v15 = *(_QWORD *)(v3 + 16);
    v132 = *(_DWORD *)(v15 + 172);
    if ( !v132 || (g_Diagnostics_Status & 2) != 0 )
    {
      *(_QWORD *)&v110.Data1 = 0x42AA04299F41811ALL;
      *(_QWORD *)v110.Data4 = 0x1F4168D9D4CFB781LL;
      v133 = *(_DWORD *)(v15 + 88);
      v120 = v133;
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v160[0] = &v120;
        v160[1] = 4LL;
        ActivityId = v110;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v160);
      }
    }
    else
    {
      v109.Data1 = -2042418677;
      *(_DWORD *)&v109.Data2 = 1306475645;
      *(_DWORD *)v109.Data4 = 790076584;
      *(_DWORD *)&v109.Data4[4] = 1565036714;
      v129 = *(_DWORD *)(v15 + 88);
      WLEventWriteStartStopScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start, &v109, v129);
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
    ThemesOnLogon(0LL);
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
  }
  CUser::StopImpersonating(v16);
  v17 = 1013;
  if ( v6 )
  {
    v18 = 1013;
    v119 = 1013;
  }
  else
  {
    v18 = 1009;
    v119 = 1009;
  }
  v19 = *(HANDLE **)(v3 + 32);
  if ( (unsigned __int8)((__int64 (*)(void))IsWinLogonExtPresent)() )
  {
    String = AllocAndLoadString(v18, v19);
    v21 = String;
    v153 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, 4u, 0x20u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
  }
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
  v123 = GlobalTraceLoggingActivity;
  v24 = *(_QWORD *)(v3 + 32);
  LastError = 0;
  v118 = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v24 + 136)) )
  {
    LastError = GetLastError();
    v118 = LastError;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
  }
  v14 = WPP_GLOBAL_Control;
LABEL_37:
  dwMessageId = LastError;
  if ( LastError )
  {
    if ( v14 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      goto LABEL_119;
    v85 = 158LL;
    v86 = LastError;
    goto LABEL_234;
  }
  v5 = 1;
  v101 = 1;
  LastError = CUser::CreatePreNotifyEnvironment(*(CUser **)(v3 + 32), &v103);
  dwMessageId = LastError;
  if ( !LastError )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 157LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    if ( GlobalTraceLoggingActivity
      && hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v134 = 0x1000000LL;
      v208 = &v134;
      v209 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1400A3E71,
        (LPCGUID)(GlobalTraceLoggingActivity + 8),
        0LL,
        3u,
        (EVENT_DATA_DESCRIPTOR *)v207);
    }
    v25 = *(RTL_SRWLOCK **)v3;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v25[2]);
    Ptr = (__int64)v25[23].Ptr;
    if ( !Ptr )
    {
      SetLastError(0);
      Ptr = (__int64)v25[23].Ptr;
    }
    lpMem = v103;
    dwMessageId = InternalNotifyExecute(
                    Ptr,
                    2u,
                    0LL,
                    (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                    UserDataCount,
                    (__int64)v103);
    if ( !dwMessageId )
    {
      v106 = 1;
      dwMessageId = g_dwCreateSessionRet;
    }
    CUser::StopImpersonating(v27);
    v5 = 0;
    v101 = 0;
    LastError = dwMessageId;
    if ( !dwMessageId )
      goto LABEL_49;
    if ( dwMessageId != 1753 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          160LL,
          &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          dwMessageId);
        LastError = dwMessageId;
      }
      hMem = MyFormatMessage(LastError);
      v98 = hMem;
      if ( hMem )
      {
        NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
        FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
        v99 = (const WCHAR *)FailedSubscriberName;
        v126 = FailedSubscriberName;
        if ( FailedSubscriberName )
        {
          v60 = AllocAndLoadString(0x76Fu, *(HANDLE **)(v3 + 32));
          v135 = v60;
          if ( v60 )
          {
            v61 = -1LL;
            v62 = -1LL;
            do
              ++v62;
            while ( v60[v62] );
            v63 = -1LL;
            do
              ++v63;
            while ( *(_WORD *)(FailedSubscriberName + 2 * v63) );
            v64 = v63 + v62;
            do
              ++v61;
            while ( *((_WORD *)hMem + v61) );
            v65 = (unsigned int)(v64 + v61 + 1);
            v66 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v65);
            if ( v66 )
            {
              if ( (int)StringCchPrintfW(v66, (unsigned int)v65, v60, v99, hMem) < 0 )
                *v66 = 0;
              LocalFree(hMem);
              hMem = v66;
              v98 = v66;
            }
            UHHeapFree(&v135);
          }
        }
        v67 = AllocAndLoadString(0x3E8u, *(HANDLE **)(v3 + 32));
        v112 = v67;
        v144 = 0uLL;
        v145 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
        v69 = 30000;
        if ( IsBoundToConsole )
          v69 = 120000;
        v155 = v144;
        v156 = v145;
        ToSetTimeout(v69, (__int64)&v155);
        v70 = (const unsigned __int16 *)&pPassword;
        if ( v67 )
          v70 = v67;
        WlDisplayMessage(v70, (const unsigned __int16 *)hMem, 0, &v104);
        ToResetTimeout();
        if ( v67 )
          UHHeapFree(&v112);
        LocalFree(hMem);
        v14 = 0LL;
        hMem = 0LL;
        v98 = 0LL;
      }
      v102 = 1;
      v105 = 1;
      LastError = dwMessageId;
LABEL_49:
      v28 = v99;
      goto LABEL_50;
    }
    v71 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 152LL);
    v139 = v71;
    v100 = v71;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      v71 = v100;
    }
    hMem = AllocAndLoadString((v71 != 0) + 1900, *(HANDLE **)(v3 + 32));
    v98 = hMem;
    v72 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
    v73 = GetFailedSubscriberName(v72);
    v28 = (const WCHAR *)v73;
    v99 = (const WCHAR *)v73;
    v126 = v73;
    if ( !hMem )
    {
LABEL_211:
      v84 = v102;
      if ( !v100 )
        v84 = 1;
      v102 = v84;
      v105 = v84;
      LastError = dwMessageId;
LABEL_50:
      v29 = v123;
      if ( v123 && hProvider > 5u )
      {
        v136[0] = 0x1000000LL;
        v196 = v136;
        v197 = 8LL;
        v198 = &v106;
        v199 = 4LL;
        v200 = &v100;
        v201 = 4LL;
        if ( !v28 )
          v28 = &pPassword;
        v136[1] = v28;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v202, v28);
        v140 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
        v125 = v140;
        v203 = &v125;
        v204 = 4LL;
        p_dwMessageId = &dwMessageId;
        v206 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = v30;
        UserData = off_1400BC708;
        v191 = *(unsigned __int16 *)off_1400BC708;
        v192 = 2;
        v193 = &unk_1400A3DEE;
        v194 = 130;
        v195 = 1;
        v111 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          &EventDescriptor,
          (LPCGUID)(v29 + 8),
          0LL,
          8u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
        LastError = dwMessageId;
      }
      if ( v102 )
        goto LABEL_119;
      if ( !v95 )
        v17 = 1009;
      v111 = v17;
      v31 = *(HANDLE **)(v3 + 32);
      if ( (unsigned __int8)IsWinLogonExtPresent(v14, v28) )
      {
        v32 = AllocAndLoadString(v17, v31);
        v33 = v32;
        v154 = v32;
        if ( v32 )
        {
          WlDisplayStatus((__int64)v32, 4u, 0x20u);
          v34 = GetProcessHeap();
          HeapFree(v34, 0, v33);
        }
      }
      v35 = *(_QWORD *)(v3 + 32);
      v36 = 0;
      v122 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v35 + 136)) )
      {
        v36 = GetLastError();
        v122 = v36;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_63:
          dwMessageId = v36;
          if ( !v36 )
          {
            v5 = 1;
            v101 = 1;
            if ( v37 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v37 + 7) & 0x1000) != 0
              && *((_BYTE *)v37 + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)v37 + 2), 161LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
            if ( (unsigned __int8)IsLoadLocalFontsPresent() )
            {
              v38 = *(_QWORD *)(v3 + 32);
              v127[0] = *(_DWORD *)(v38 + 128);
              v127[1] = *(_DWORD *)(v38 + 132);
              v39 = RtlLengthSid(v9);
              SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), v127, v9, v39);
            }
            v40 = 1;
            v107 = 1;
            v41 = *(_QWORD *)(v3 + 16);
            if ( RtlGetActiveConsoleId() == *(_DWORD *)(v41 + 88) )
            {
              v94 = 0;
              if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
                && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v94) )
              {
                if ( v94 )
                {
                  v40 = 5;
                  v107 = 5;
                }
              }
              else
              {
                v94 = 0;
              }
            }
            else
            {
              v40 = 5;
              v107 = 5;
            }
            if ( (unsigned __int8)IsLoadLocalFontsPresent() )
            {
              v124 = v40;
              if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
              {
                v161[0] = &v124;
                v161[1] = 4LL;
                EtwEventWrite(
                  g_TraceRegHandle,
                  &WLEvt_UpdatePerUserSystemParameters_Start,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v161);
              }
              if ( !(unsigned int)UpdatePerUserSystemParameters(v40)
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
              }
              v114 = v40;
              if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
              {
                v162[0] = &v114;
                v162[1] = 4LL;
                EtwEventWrite(
                  g_TraceRegHandle,
                  &WLEvt_UpdatePerUserSystemParameters_Stop,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v162);
              }
            }
            if ( (unsigned __int8)IsThemesOnLogoffPresent() )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 163LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
              }
              WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
              ThemesOnLogon(1LL);
              WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
            }
            v42 = CUser::OpenHKeyCurrentUser(*(CUser **)(v3 + 32));
            LastError = v42;
            dwMessageId = v42;
            if ( v42 )
            {
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_119;
              }
              v85 = 164LL;
LABEL_233:
              v86 = v42;
LABEL_234:
              WPP_SF_d(*((_QWORD *)v14 + 2), v85, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v86);
LABEL_118:
              LastError = dwMessageId;
LABEL_119:
              v4 = lpMem;
              goto LABEL_284;
            }
            ThreadUILanguage = 0;
            if ( (unsigned __int8)IsWinLogonExtPresent(v44, v43) )
              ThreadUILanguage = GetThreadUILanguage();
            CUser::StopImpersonating(v46);
            v5 = 0;
            v101 = 0;
            if ( (unsigned __int8)IsWinLogonExtPresent(v48, v47) )
              WluiNotifyUserIsLoggedOn(ThreadUILanguage);
            v29 = v123;
          }
          if ( (unsigned int)CSession::QueryRemoteSessionType() != 8 )
          {
            if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
            {
              v148 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 136LL);
              v50 = UMgrInformUserLogon();
              v51 = v50;
              if ( (v50 & 0x1FFF0000) == 0x70000 )
                v51 = (unsigned __int16)v50;
              dwMessageId = v51;
              if ( v29 && hProvider > 5u )
              {
                v137 = 0x1000000LL;
                v172 = &v137;
                v173 = 8LL;
                v128 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
                v115 = v128;
                v174 = &v115;
                v175 = 4LL;
                v176 = &dwMessageId;
                v177 = 4LL;
                *(_DWORD *)&v142.Id = 184549376;
                *(_DWORD *)&v142.Level = 5;
                v142.Keyword = 0LL;
                v166 = off_1400BC708;
                v167 = *(unsigned __int16 *)off_1400BC708;
                v168 = 2;
                v169 = &unk_1400A3D98;
                v170 = 74;
                v171 = 1;
                v102 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(RegHandle, &v142, (LPCGUID)(v29 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v166);
                v51 = dwMessageId;
              }
              if ( (_DWORD)v51 )
              {
                v49 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    165LL,
                    &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                    v51);
                }
                dwMessageId = 0;
              }
            }
            if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v49) )
            {
              LastError = CSession::SubscribeForWnfNotifications(*(CSession **)(v3 + 16));
              dwMessageId = LastError;
              if ( LastError )
              {
                v14 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_119;
                }
                v85 = 166LL;
                v86 = LastError;
                goto LABEL_234;
              }
              v149 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 120LL);
              v52 = UMgrLaunchShellInfrastructureHost();
              v53 = v52;
              if ( (v52 & 0x1FFF0000) == 0x70000 )
                v53 = (unsigned __int16)v52;
              dwMessageId = v53;
              if ( v29 && hProvider > 5u )
              {
                v138 = 0x1000000LL;
                v184 = &v138;
                v185 = 8LL;
                LODWORD(v99) = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
                v116 = (int)v99;
                v186 = &v116;
                v187 = 4LL;
                v188 = &dwMessageId;
                v189 = 4LL;
                *(_DWORD *)&v143.Id = 184549376;
                *(_DWORD *)&v143.Level = 5;
                v143.Keyword = 0LL;
                v178 = off_1400BC708;
                v179 = *(unsigned __int16 *)off_1400BC708;
                v180 = 2;
                v181 = &unk_1400A3D44;
                v182 = 72;
                v183 = 1;
                LODWORD(v99) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(RegHandle, &v143, (LPCGUID)(v29 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v178);
                v53 = dwMessageId;
              }
              if ( (_DWORD)v53 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    167LL,
                    &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                    v53);
                }
                dwMessageId = 0;
              }
            }
          }
          v54 = WlSecureDesktopiStartup(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL));
          if ( v54 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                169LL,
                &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                (unsigned int)v54);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
          }
          v42 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v3 + 32));
          LastError = v42;
          dwMessageId = v42;
          if ( !v42 )
          {
            if ( v108 )
            {
              v87 = WlRemindersDisplay(7LL, hMem, 0LL, 1LL);
              dwMessageId = v87;
              if ( v87
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  171LL,
                  &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                  v87);
              }
              UHHeapFree(&v98);
              dwMessageId = 0;
              hMem = v98;
            }
            if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 152LL) && CMachine::IsAuditingLogFull(v55) )
            {
              v88 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
              dwMessageId = v88;
              if ( v88
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  172LL,
                  &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                  v88);
              }
              dwMessageId = 0;
            }
            MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v3 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
            if ( (unsigned int)CUser::ShouldReportCachedLogon(*(HKEY **)(v3 + 32), MachinePolicy) )
            {
              v89 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
              dwMessageId = v89;
              if ( v89 )
              {
                v14 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    173LL,
                    &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                    v89);
                }
              }
              LastError = 0;
              dwMessageId = 0;
              goto LABEL_119;
            }
            goto LABEL_118;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_119;
          }
          v85 = 170LL;
          goto LABEL_233;
        }
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v36);
      }
      v37 = WPP_GLOBAL_Control;
      goto LABEL_63;
    }
    if ( v73 )
    {
      v74 = -1LL;
      v75 = -1LL;
      do
        ++v75;
      while ( v28[v75] );
      do
        ++v74;
      while ( *((_WORD *)hMem + v74) );
      v76 = (unsigned int)(v75 + v74 + 1);
      v77 = (unsigned __int16 *)WLAlloc(2 * v76);
      v78 = v77;
      if ( v77 )
      {
        StringCchPrintfW(v77, (unsigned int)v76, (const unsigned __int16 *)hMem, v99);
        UHHeapFree(&v98);
        v79 = v78;
        hMem = v78;
        v98 = v78;
        v28 = v99;
LABEL_202:
        if ( v100 )
        {
          v108 = 1;
          v117 = 1;
          v80 = v112;
        }
        else
        {
          v80 = AllocAndLoadString(0x3E8u, *(HANDLE **)(v3 + 32));
          v112 = v80;
          v146 = 0uLL;
          v147 = 0LL;
          v81 = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
          v82 = 30000;
          if ( v81 )
            v82 = 120000;
          v157 = v146;
          v158 = v147;
          ToSetTimeout(v82, (__int64)&v157);
          v83 = (const unsigned __int16 *)&pPassword;
          if ( v80 )
            v83 = v80;
          WlDisplayMessage(v83, v79, 0x10u, &v104);
          ToResetTimeout();
          UHHeapFree(&v98);
          hMem = v98;
          v28 = v99;
        }
        if ( v80 )
        {
          UHHeapFree(&v112);
          v28 = v99;
        }
        goto LABEL_211;
      }
      v28 = v99;
    }
    v79 = (const unsigned __int16 *)hMem;
    goto LABEL_202;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 156LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, LastError);
    LastError = dwMessageId;
  }
  v4 = v103;
LABEL_284:
  if ( v5 )
  {
    CUser::StopImpersonating(v14);
    LastError = dwMessageId;
  }
  if ( v4 )
  {
    v90 = GetProcessHeap();
    HeapFree(v90, 0, v4);
    LastError = dwMessageId;
  }
  if ( hMem )
  {
    UHHeapFree(&v98);
    LastError = dwMessageId;
  }
  if ( LastError )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_1400C1B80 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C1B80);
  return result;
}
