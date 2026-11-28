/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400118E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400051B0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140006598 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140007194 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140009100 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000E3C0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140013DB0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400141B0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140014314 (-Win32FromResult@@YAKJ@Z.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140015004 (WluiNotifyUserIsLoggedOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400162AC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C370 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WlSecureDesktopiStartup @ 0x140023820 (WlSecureDesktopiStartup.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140027B10 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002ABF0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002F774 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140030B9C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140031120 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140031D84 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140034FD4 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     AddUserToWinsta @ 0x1400353A4 (AddUserToWinsta.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400368D8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039368 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003A604 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A7FC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003A850 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003ADC4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14003BE90 (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14003C534 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@w.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003C5C0 (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x14003C714 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006396C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140072A80 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400860D4 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140087988 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x14008C688 (GetFailedSubscriberName.c)
 */

unsigned int __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 v3; // rsi
  unsigned int v4; // r14d
  unsigned __int16 *v5; // r12
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // r9
  void *v10; // r13
  DWORD v11; // edi
  CMachine *v12; // rcx
  void *v13; // rbx
  DWORD LengthSid; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  DWORD LastError; // eax
  __int64 v19; // rcx
  CUser *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  struct CUser *v24; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v26; // rbx
  HANDLE ProcessHeap; // rax
  char *GlobalTraceLoggingActivity; // rbx
  __int64 v29; // rcx
  DWORD v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r9
  RTL_SRWLOCK *v33; // rdi
  PVOID Ptr; // rcx
  CUser *v35; // rcx
  void *v36; // rax
  __int64 v37; // r13
  const unsigned __int16 *v38; // rbx
  __int64 v39; // r15
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  unsigned __int16 *v44; // rax
  int v45; // eax
  unsigned __int16 *v46; // rbx
  unsigned __int16 *v47; // rbx
  int v48; // eax
  __int64 v49; // rcx
  const unsigned __int16 *v50; // r13
  const unsigned __int16 *v51; // rcx
  __int64 v52; // rdx
  const WCHAR *v53; // rbx
  int *v54; // rax
  int v55; // ebx
  struct CUser *v56; // rdx
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  unsigned __int16 *v61; // rax
  unsigned __int16 *v62; // r13
  int IsBoundToConsole; // eax
  __int64 v64; // rcx
  unsigned __int16 *v65; // rcx
  int v66; // eax
  int v67; // r8d
  int v68; // ecx
  const WCHAR *v69; // rax
  int v70; // ecx
  struct _WLSM_GLOBAL_CONTEXT *v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // eax
  unsigned __int16 *v75; // rbx
  bool v76; // zf
  unsigned int v77; // eax
  struct CUser *v78; // rbx
  unsigned __int16 *v79; // rax
  unsigned __int16 *v80; // rbx
  HANDLE v81; // rax
  __int64 v82; // rcx
  DWORD v83; // ebx
  DWORD v84; // eax
  CMachine *v85; // rcx
  ULONG v86; // eax
  unsigned int v87; // ebx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdx
  REGHANDLE v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  LANGID ThreadUILanguage; // bx
  CUser *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rcx
  CMachine *v98; // rcx
  int v99; // eax
  unsigned int v100; // eax
  unsigned int v101; // ebx
  int v102; // eax
  unsigned int v103; // eax
  unsigned int v104; // ebx
  int v105; // eax
  DWORD v106; // eax
  CMachine *v107; // rcx
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int MachinePolicy; // eax
  unsigned int v111; // eax
  unsigned __int16 *UserData; // [rsp+28h] [rbp-450h]
  int v114; // [rsp+30h] [rbp-448h]
  unsigned int v115; // [rsp+34h] [rbp-444h] BYREF
  char v116[4]; // [rsp+38h] [rbp-440h] BYREF
  int v117; // [rsp+3Ch] [rbp-43Ch] BYREF
  unsigned __int16 *v118; // [rsp+40h] [rbp-438h] BYREF
  int v119; // [rsp+48h] [rbp-430h]
  int v120; // [rsp+4Ch] [rbp-42Ch]
  unsigned __int16 *v121; // [rsp+50h] [rbp-428h] BYREF
  unsigned int v122; // [rsp+58h] [rbp-420h] BYREF
  unsigned __int16 *v123; // [rsp+60h] [rbp-418h] BYREF
  int v124; // [rsp+68h] [rbp-410h]
  int v125; // [rsp+6Ch] [rbp-40Ch]
  int v126; // [rsp+70h] [rbp-408h]
  int v127; // [rsp+74h] [rbp-404h]
  struct _GUID v128; // [rsp+78h] [rbp-400h] BYREF
  int v129; // [rsp+88h] [rbp-3F0h]
  int v130; // [rsp+8Ch] [rbp-3ECh]
  int v131; // [rsp+90h] [rbp-3E8h]
  int v132; // [rsp+94h] [rbp-3E4h]
  unsigned __int16 *v133; // [rsp+98h] [rbp-3E0h]
  unsigned __int64 v134; // [rsp+A0h] [rbp-3D8h] BYREF
  int v135; // [rsp+A8h] [rbp-3D0h] BYREF
  DWORD v136; // [rsp+B0h] [rbp-3C8h]
  int v137; // [rsp+B8h] [rbp-3C0h] BYREF
  DWORD v138; // [rsp+C0h] [rbp-3B8h]
  int v139; // [rsp+C4h] [rbp-3B4h]
  unsigned int v140; // [rsp+C8h] [rbp-3B0h]
  DWORD v141; // [rsp+CCh] [rbp-3ACh]
  unsigned int v142; // [rsp+D0h] [rbp-3A8h] BYREF
  unsigned int v143; // [rsp+D8h] [rbp-3A0h] BYREF
  unsigned int v144; // [rsp+E0h] [rbp-398h] BYREF
  int v145; // [rsp+E4h] [rbp-394h] BYREF
  unsigned int v146; // [rsp+E8h] [rbp-390h] BYREF
  int v147; // [rsp+ECh] [rbp-38Ch] BYREF
  unsigned int v148; // [rsp+F0h] [rbp-388h]
  int v149; // [rsp+F4h] [rbp-384h] BYREF
  int v150; // [rsp+F8h] [rbp-380h] BYREF
  DWORD v151; // [rsp+FCh] [rbp-37Ch] BYREF
  __int64 v152; // [rsp+100h] [rbp-378h]
  char *v153; // [rsp+108h] [rbp-370h]
  unsigned __int64 v154; // [rsp+110h] [rbp-368h] BYREF
  int v155; // [rsp+118h] [rbp-360h]
  int v156; // [rsp+11Ch] [rbp-35Ch] BYREF
  int v157; // [rsp+120h] [rbp-358h]
  int v158; // [rsp+124h] [rbp-354h]
  unsigned int v159; // [rsp+128h] [rbp-350h]
  int v160; // [rsp+12Ch] [rbp-34Ch]
  int v161; // [rsp+130h] [rbp-348h]
  __int64 v162; // [rsp+138h] [rbp-340h] BYREF
  int v163; // [rsp+140h] [rbp-338h]
  __int64 v164; // [rsp+148h] [rbp-330h] BYREF
  PSID Sid; // [rsp+150h] [rbp-328h]
  __int64 v166; // [rsp+158h] [rbp-320h] BYREF
  __int64 v167; // [rsp+160h] [rbp-318h] BYREF
  int v168; // [rsp+168h] [rbp-310h]
  unsigned int v169; // [rsp+16Ch] [rbp-30Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+170h] [rbp-308h] BYREF
  EVENT_DESCRIPTOR v171; // [rsp+180h] [rbp-2F8h] BYREF
  EVENT_DESCRIPTOR v172; // [rsp+190h] [rbp-2E8h] BYREF
  unsigned __int16 *v173; // [rsp+1A0h] [rbp-2D8h]
  __int64 v174; // [rsp+1A8h] [rbp-2D0h]
  __int64 v175; // [rsp+1B0h] [rbp-2C8h]
  void *v176; // [rsp+1B8h] [rbp-2C0h]
  __int128 v177; // [rsp+1C0h] [rbp-2B8h] BYREF
  __int64 v178; // [rsp+1D0h] [rbp-2A8h]
  __int64 v179; // [rsp+1E0h] [rbp-298h]
  void *v180; // [rsp+1E8h] [rbp-290h]
  unsigned __int16 *v181; // [rsp+1F0h] [rbp-288h]
  const WCHAR *v182; // [rsp+1F8h] [rbp-280h]
  __int128 v183; // [rsp+200h] [rbp-278h]
  __int64 v184; // [rsp+210h] [rbp-268h]
  __int128 v185; // [rsp+218h] [rbp-260h]
  __int64 v186; // [rsp+228h] [rbp-250h]
  __int128 v187; // [rsp+230h] [rbp-248h] BYREF
  __int64 v188; // [rsp+240h] [rbp-238h]
  __int128 v189; // [rsp+250h] [rbp-228h] BYREF
  __int64 v190; // [rsp+260h] [rbp-218h]
  __int64 v191; // [rsp+280h] [rbp-1F8h]
  GUID ActivityId; // [rsp+288h] [rbp-1F0h] BYREF
  _QWORD v193[2]; // [rsp+298h] [rbp-1E0h] BYREF
  _QWORD v194[2]; // [rsp+2A8h] [rbp-1D0h] BYREF
  _QWORD v195[2]; // [rsp+2B8h] [rbp-1C0h] BYREF
  _QWORD v196[3]; // [rsp+2C8h] [rbp-1B0h] BYREF
  DWORD v197; // [rsp+2E0h] [rbp-198h]
  int v198; // [rsp+2E4h] [rbp-194h]
  PVOID v199; // [rsp+2F0h] [rbp-188h] BYREF
  int v200; // [rsp+2F8h] [rbp-180h]
  int v201; // [rsp+2FCh] [rbp-17Ch]
  void *v202; // [rsp+300h] [rbp-178h]
  int v203; // [rsp+308h] [rbp-170h]
  int v204; // [rsp+30Ch] [rbp-16Ch]
  __int64 *v205; // [rsp+310h] [rbp-168h]
  __int64 v206; // [rsp+318h] [rbp-160h]
  int *v207; // [rsp+320h] [rbp-158h]
  __int64 v208; // [rsp+328h] [rbp-150h]
  unsigned int *v209; // [rsp+330h] [rbp-148h]
  __int64 v210; // [rsp+338h] [rbp-140h]
  PVOID v211; // [rsp+340h] [rbp-138h] BYREF
  int v212; // [rsp+348h] [rbp-130h]
  int v213; // [rsp+34Ch] [rbp-12Ch]
  void *v214; // [rsp+350h] [rbp-128h]
  int v215; // [rsp+358h] [rbp-120h]
  int v216; // [rsp+35Ch] [rbp-11Ch]
  __int64 *v217; // [rsp+360h] [rbp-118h]
  __int64 v218; // [rsp+368h] [rbp-110h]
  int *v219; // [rsp+370h] [rbp-108h]
  __int64 v220; // [rsp+378h] [rbp-100h]
  unsigned int *v221; // [rsp+380h] [rbp-F8h]
  __int64 v222; // [rsp+388h] [rbp-F0h]
  PVOID v223; // [rsp+390h] [rbp-E8h] BYREF
  int v224; // [rsp+398h] [rbp-E0h]
  int v225; // [rsp+39Ch] [rbp-DCh]
  void *v226; // [rsp+3A0h] [rbp-D8h]
  int v227; // [rsp+3A8h] [rbp-D0h]
  int v228; // [rsp+3ACh] [rbp-CCh]
  __int64 *v229; // [rsp+3B0h] [rbp-C8h]
  __int64 v230; // [rsp+3B8h] [rbp-C0h]
  int *v231; // [rsp+3C0h] [rbp-B8h]
  __int64 v232; // [rsp+3C8h] [rbp-B0h]
  int *v233; // [rsp+3D0h] [rbp-A8h]
  __int64 v234; // [rsp+3D8h] [rbp-A0h]
  const WCHAR *v235; // [rsp+3E0h] [rbp-98h]
  int v236; // [rsp+3E8h] [rbp-90h]
  int v237; // [rsp+3ECh] [rbp-8Ch]
  int *v238; // [rsp+3F0h] [rbp-88h]
  __int64 v239; // [rsp+3F8h] [rbp-80h]
  DWORD *v240; // [rsp+400h] [rbp-78h]
  __int64 v241; // [rsp+408h] [rbp-70h]
  char v242[32]; // [rsp+410h] [rbp-68h] BYREF
  __int64 *v243; // [rsp+430h] [rbp-48h]
  __int64 v244; // [rsp+438h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v123 = 0LL;
  v121 = 0LL;
  v5 = 0LL;
  v118 = 0LL;
  v122 = 0;
  v6 = 0;
  v114 = 0;
  v119 = 0;
  v127 = 0;
  v155 = 0;
  v125 = 0;
  v120 = 0;
  v124 = 0;
  v117 = 0;
  v139 = 0;
  v152 = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL);
  v8 = *(_QWORD *)(v3 + 16);
  v9 = *(unsigned int *)(v8 + 88);
  dword_1400C4A20 = *(_DWORD *)(v8 + 88);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 90LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v9);
  qword_1400C7588 = (__int64)&dword_1400C4A20;
  qword_1400C7580 = WinSqmStartSession(&dword_1400C4A20, 984068LL, 0LL);
  v10 = *(void **)(*(_QWORD *)(v3 + 32) + 120LL);
  Sid = v10;
  v176 = v10;
  if ( !(unsigned __int8)IsLoadLocalFontsPresent() )
  {
LABEL_19:
    if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
    {
      v11 = CSession::SetUserDesktopSecurity(*(_QWORD *)(v3 + 16), 2LL, v10);
      v115 = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_293;
        }
        v15 = 156LL;
        goto LABEL_291;
      }
    }
    v169 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v11 = CUser::AddUserToBNO(*(CUser **)(v3 + 32), v169);
    v115 = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_293;
      }
      v15 = 157LL;
      goto LABEL_291;
    }
    if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
      }
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    }
    v16 = *(_QWORD *)(v3 + 32);
    v11 = 0;
    v136 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v16 + 136)) )
    {
      LastError = GetLastError();
      v11 = LastError;
      v136 = LastError;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_43:
        v115 = v11;
        if ( v11 )
        {
          if ( v12 == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)v12 + 7) & 0x1000) == 0
            || *((_BYTE *)v12 + 25) < 2u )
          {
            goto LABEL_293;
          }
          v15 = 160LL;
          goto LABEL_291;
        }
        if ( g_TraceRegHandle )
        {
          v19 = *(_QWORD *)(v3 + 16);
          v158 = *(_DWORD *)(v19 + 172);
          if ( !v158 || (g_Diagnostics_Status & 2) != 0 )
          {
            v129 = -1623097062;
            v130 = 1118438441;
            v131 = -724584575;
            v132 = 524380377;
            v160 = *(_DWORD *)(v19 + 88);
            v137 = v160;
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
            {
              v193[0] = &v137;
              v193[1] = 4LL;
              ActivityId.Data1 = -1623097062;
              *(_DWORD *)&ActivityId.Data2 = 1118438441;
              *(_DWORD *)ActivityId.Data4 = -724584575;
              *(_DWORD *)&ActivityId.Data4[4] = 524380377;
              EtwEventActivityIdControl(2u, &ActivityId);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Info,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v193);
            }
          }
          else
          {
            v128.Data1 = -2042418677;
            *(_DWORD *)&v128.Data2 = 1306475645;
            *(_DWORD *)v128.Data4 = 790076584;
            *(_DWORD *)&v128.Data4[4] = 1565036714;
            v159 = *(_DWORD *)(v19 + 88);
            WLEventWriteStartStopScenario(v19, &WLDiagEvt_UserBootScenario_Start, &v128, v159);
            g_Diagnostics_Status |= 2u;
          }
        }
        if ( (unsigned __int8)IsThemesOnLogoffPresent(v12, v17) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
          }
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
          ThemesOnLogon(0LL);
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
        }
        CUser::StopImpersonating(v20);
        v23 = 1013;
        if ( v7 != 1 )
          v23 = 1009;
        v140 = v23;
        v24 = *(struct CUser **)(v3 + 32);
        if ( (unsigned __int8)IsWinLogonExtPresent(v22, v21) )
        {
          String = AllocAndLoadString(v23, v24);
          v26 = String;
          v181 = String;
          if ( String )
          {
            WlDisplayStatus(String, 4LL, 32LL);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v26);
          }
        }
        GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
        v153 = GlobalTraceLoggingActivity;
        v29 = *(_QWORD *)(v3 + 32);
        v11 = 0;
        v138 = 0;
        if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v29 + 136)) )
        {
          v30 = GetLastError();
          v11 = v30;
          v138 = v30;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_67;
          }
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, v30);
        }
        v12 = WPP_GLOBAL_Control;
LABEL_67:
        v115 = v11;
        if ( !v11 )
        {
          v114 = 1;
          v119 = 1;
          v31 = CUser::CreatePreNotifyEnvironment(*(CUser **)(v3 + 32), &v123);
          v11 = v31;
          v115 = v31;
          if ( v31 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_293;
            }
            v15 = 161LL;
            v32 = v31;
            goto LABEL_292;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
          }
          if ( GlobalTraceLoggingActivity
            && (unsigned int)dword_1400C2758 > 5
            && (qword_1400C2768 & 0x400000000000LL) != 0
            && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
          {
            v162 = 0x1000000LL;
            v243 = &v162;
            v244 = 8LL;
            tlgWriteTransfer_EtwEventWriteTransfer(
              (int)&dword_1400C2758,
              (int)&dword_1400A92EC,
              (_DWORD)GlobalTraceLoggingActivity + 8,
              0,
              3u,
              (PEVENT_DATA_DESCRIPTOR)v242);
          }
          v33 = *(RTL_SRWLOCK **)v3;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v33[2]);
          Ptr = v33[23].Ptr;
          if ( !Ptr )
          {
            SetLastError(0);
            Ptr = v33[23].Ptr;
          }
          UserData = v123;
          v11 = InternalNotifyExecute(Ptr, 2LL, 0LL);
          v115 = v11;
          if ( !v11 )
          {
            v125 = 1;
            v11 = g_dwCreateSessionRet;
            v115 = g_dwCreateSessionRet;
          }
          CUser::StopImpersonating(v35);
          v114 = 0;
          v119 = 0;
          if ( v11 )
          {
            if ( v11 == 1753 )
            {
              v54 = *(int **)(v3 + 32);
              v55 = v54[38];
              v117 = v55;
              v161 = v55;
              v139 = v55;
              v56 = (struct CUser *)v54;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
                v56 = *(struct CUser **)(v3 + 32);
              }
              v5 = AllocAndLoadString((unsigned int)(v55 != 0) + 1900, v56);
              v118 = v5;
              NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
              FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
              v53 = (const WCHAR *)FailedSubscriberName;
              v152 = FailedSubscriberName;
              v39 = -1LL;
              if ( v5 )
              {
                if ( FailedSubscriberName )
                {
                  v59 = -1LL;
                  do
                    ++v59;
                  while ( *(_WORD *)(FailedSubscriberName + 2 * v59) );
                  v60 = -1LL;
                  do
                    ++v60;
                  while ( v5[v60] );
                  v154 = (unsigned int)(v59 + 1 + v60);
                  v61 = (unsigned __int16 *)WLAlloc(2 * v154);
                  v62 = v61;
                  if ( v61 )
                  {
                    StringCchPrintfW(v61, v154, v5, v53, 0LL, UserData);
                    UHHeapFree(&v118);
                    v5 = v62;
                    v118 = v62;
                  }
                }
                if ( v117 )
                {
                  v127 = 1;
                  v155 = 1;
                  v50 = (const unsigned __int16 *)&pPassword;
                }
                else
                {
                  v121 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 32));
                  v185 = 0LL;
                  v186 = 0LL;
                  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
                  v64 = 30000LL;
                  if ( IsBoundToConsole )
                    v64 = 120000LL;
                  v187 = 0LL;
                  v188 = v186;
                  ToSetTimeout(v64, &v187);
                  v50 = (const unsigned __int16 *)&pPassword;
                  v65 = (unsigned __int16 *)&pPassword;
                  if ( v121 )
                    v65 = v121;
                  WlDisplayMessage(v65, v5, 0x10u, &v122);
                  ToResetTimeout();
                  UHHeapFree(&v118);
                  v5 = v118;
                }
                if ( v121 )
                  UHHeapFree(&v121);
              }
              else
              {
                v50 = (const unsigned __int16 *)&pPassword;
              }
              v66 = v120;
              v67 = v117;
              v52 = 1LL;
              if ( !v117 )
                v66 = 1;
              v120 = v66;
              v124 = v66;
LABEL_143:
              if ( v153 && (unsigned int)dword_1400C2758 > 5 )
              {
                v68 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
                v163 = v68;
                v69 = &pPassword;
                if ( v53 )
                  v69 = v53;
                v182 = v69;
                v151 = v11;
                v150 = v68;
                v149 = v67;
                v156 = v125;
                v164 = 0x1000000LL;
                v240 = &v151;
                v241 = 4LL;
                v238 = &v150;
                v239 = 4LL;
                if ( v69 )
                {
                  do
                    ++v39;
                  while ( v69[v39] );
                  v70 = 2 * v39 + 2;
                }
                else
                {
                  v69 = &pPassword;
                  v70 = 2;
                }
                v235 = v69;
                v236 = v70;
                v237 = 0;
                v233 = &v149;
                v234 = 4LL;
                v231 = &v156;
                v232 = 4LL;
                v229 = &v164;
                v230 = 8LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0LL;
                v223 = EventInformation;
                v224 = *(unsigned __int16 *)EventInformation;
                v225 = 2;
                v226 = &unk_1400A9269;
                v227 = 130;
                v228 = 1;
                v148 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(
                  RegHandle,
                  &EventDescriptor,
                  (LPCGUID)(v153 + 8),
                  0LL,
                  8u,
                  (PEVENT_DATA_DESCRIPTOR)&v223);
              }
              if ( v120 )
                goto LABEL_293;
              LOBYTE(v52) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
                v52);
              if ( ShouldLoadAadCredKeyFromProfile(v71) )
              {
                v117 = 0;
                v74 = CUser::ConfirmCredKeyAvailablePostProfileLoad(*(CUser **)(v3 + 32), &v117);
                v73 = (unsigned int)v117;
                if ( v74 < 0 )
                {
                  v11 = Win32FromResult(v74);
LABEL_158:
                  v115 = v11;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      166LL,
                      &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                      v11);
                  }
                  WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v115);
                  v5 = AllocAndLoadString(0x1B58u, *(struct CUser **)(v3 + 32));
                  v118 = v5;
                  if ( v5 )
                  {
                    v75 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 32));
                    v121 = v75;
                    v191 = 0LL;
                    v76 = (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v3 + 16)) == 0;
                    v77 = 30000;
                    if ( !v76 )
                      v77 = 120000;
                    v189 = 0LL;
                    v190 = v191;
                    ToSetTimeout(v77, &v189);
                    if ( v75 )
                      v50 = v75;
                    WlDisplayMessage(v50, v5, 0x10u, &v122);
                    ToResetTimeout();
                    if ( v75 )
                      UHHeapFree(&v121);
                    UHHeapFree(&v118);
                    v5 = v118;
                  }
                  goto LABEL_293;
                }
                if ( !v117 )
                {
                  v11 = 6001;
                  goto LABEL_158;
                }
              }
              v78 = *(struct CUser **)(v3 + 32);
              if ( (unsigned __int8)IsWinLogonExtPresent(v73, v72) )
              {
                v79 = AllocAndLoadString(v140, v78);
                v80 = v79;
                v173 = v79;
                if ( v79 )
                {
                  WlDisplayStatus(v79, 4LL, 32LL);
                  v81 = GetProcessHeap();
                  HeapFree(v81, 0, v80);
                }
              }
              v82 = *(_QWORD *)(v3 + 32);
              v83 = 0;
              v141 = 0;
              if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v82 + 136)) )
              {
                v84 = GetLastError();
                v83 = v84;
                v141 = v84;
                v85 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
LABEL_179:
                  v115 = v83;
                  if ( !v83 )
                  {
                    v114 = 1;
                    v119 = 1;
                    if ( v85 != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)v85 + 7) & 0x1000) != 0
                      && *((_BYTE *)v85 + 25) >= 5u )
                    {
                      WPP_SF_(*((_QWORD *)v85 + 2), 167LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
                    }
                    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                    {
                      v134 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 128LL);
                      v86 = RtlLengthSid(Sid);
                      SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), &v134, Sid, v86);
                    }
                    v87 = 1;
                    v126 = 1;
                    if ( (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v3 + 16)) )
                    {
                      v116[0] = 0;
                      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v89, v88)
                        && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v116) )
                      {
                        if ( v116[0] )
                          v87 = 5;
                        v126 = v87;
                      }
                      else
                      {
                        v116[0] = 0;
                      }
                    }
                    else
                    {
                      v87 = 5;
                      v126 = 5;
                    }
                    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                    {
                      v142 = v87;
                      if ( g_TraceRegHandle
                        && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                      {
                        v194[0] = &v142;
                        v194[1] = 4LL;
                        EtwEventWrite(
                          g_TraceRegHandle,
                          &WLEvt_UpdatePerUserSystemParameters_Start,
                          1u,
                          (PEVENT_DATA_DESCRIPTOR)v194);
                      }
                      if ( !(unsigned int)UpdatePerUserSystemParameters(v87)
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          168LL,
                          &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
                      }
                      v143 = v87;
                      v91 = g_TraceRegHandle;
                      if ( g_TraceRegHandle
                        && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                      {
                        v195[0] = &v143;
                        v195[1] = 4LL;
                        EtwEventWrite(
                          g_TraceRegHandle,
                          &WLEvt_UpdatePerUserSystemParameters_Stop,
                          1u,
                          (PEVENT_DATA_DESCRIPTOR)v195);
                      }
                    }
                    if ( (unsigned __int8)IsThemesOnLogoffPresent(v91, v90) )
                    {
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          169LL,
                          &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
                      }
                      WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
                      ThemesOnLogon(1LL);
                      WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
                    }
                    v11 = CUser::OpenHKeyCurrentUser(*(CUser **)(v3 + 32));
                    v115 = v11;
                    if ( v11 )
                    {
                      v12 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_293;
                      }
                      v15 = 170LL;
                      goto LABEL_291;
                    }
                    ThreadUILanguage = 0;
                    if ( (unsigned __int8)IsWinLogonExtPresent(v93, v92) )
                      ThreadUILanguage = GetThreadUILanguage();
                    CUser::StopImpersonating(v95);
                    v114 = 0;
                    v119 = 0;
                    if ( (unsigned __int8)IsWinLogonExtPresent(v97, v96) )
                      WluiNotifyUserIsLoggedOn(ThreadUILanguage);
                  }
                  if ( CSession::IsDwmRequiredInSession(v85) )
                  {
                    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                    {
                      v174 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 136LL);
                      v99 = UMgrInformUserLogon();
                      v100 = Win32FromResult(v99);
                      v101 = v100;
                      v115 = v100;
                      if ( v153 && (unsigned int)dword_1400C2758 > 5 )
                      {
                        v168 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
                        v144 = v100;
                        v145 = v168;
                        v166 = 0x1000000LL;
                        v209 = &v144;
                        v210 = 4LL;
                        v207 = &v145;
                        v208 = 4LL;
                        v205 = &v166;
                        v206 = 8LL;
                        *(_DWORD *)&v171.Id = 184549376;
                        *(_DWORD *)&v171.Level = 5;
                        v171.Keyword = 0LL;
                        v199 = EventInformation;
                        v200 = *(unsigned __int16 *)EventInformation;
                        v201 = 2;
                        v202 = &unk_1400A9213;
                        v203 = 74;
                        v204 = 1;
                        v148 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                        EtwEventWriteTransfer(
                          RegHandle,
                          &v171,
                          (LPCGUID)(v153 + 8),
                          0LL,
                          5u,
                          (PEVENT_DATA_DESCRIPTOR)&v199);
                      }
                      if ( v101 )
                      {
                        v98 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            171LL,
                            &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                            v101);
                        }
                        v115 = 0;
                      }
                    }
                    if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v98) )
                    {
                      v11 = CSession::SubscribeForWnfNotifications(*(CSession **)(v3 + 16));
                      v115 = v11;
                      if ( v11 )
                      {
                        v12 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                        {
                          goto LABEL_293;
                        }
                        v15 = 172LL;
                        goto LABEL_291;
                      }
                      v175 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 120LL);
                      v102 = UMgrLaunchShellInfrastructureHost();
                      v103 = Win32FromResult(v102);
                      v104 = v103;
                      v115 = v103;
                      if ( v153 && (unsigned int)dword_1400C2758 > 5 )
                      {
                        LODWORD(v133) = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
                        v146 = v103;
                        v147 = (int)v133;
                        v167 = 0x1000000LL;
                        v221 = &v146;
                        v222 = 4LL;
                        v219 = &v147;
                        v220 = 4LL;
                        v217 = &v167;
                        v218 = 8LL;
                        *(_DWORD *)&v172.Id = 184549376;
                        *(_DWORD *)&v172.Level = 5;
                        v172.Keyword = 0LL;
                        v211 = EventInformation;
                        v212 = *(unsigned __int16 *)EventInformation;
                        v213 = 2;
                        v214 = &unk_1400A91BF;
                        v215 = 72;
                        v216 = 1;
                        LODWORD(v133) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                        EtwEventWriteTransfer(
                          RegHandle,
                          &v172,
                          (LPCGUID)(v153 + 8),
                          0LL,
                          5u,
                          (PEVENT_DATA_DESCRIPTOR)&v211);
                      }
                      if ( v104 )
                      {
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            173LL,
                            &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                            v104);
                        }
                        v115 = 0;
                      }
                    }
                  }
                  v105 = WlSecureDesktopiStartup(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL));
                  if ( v105 < 0 )
                  {
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        175LL,
                        &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                        (unsigned int)v105);
                    }
                  }
                  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      174LL,
                      &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
                  }
                  v106 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v3 + 32));
                  v11 = v106;
                  v115 = v106;
                  if ( !v106 )
                  {
                    if ( v127 )
                    {
                      v108 = WlRemindersDisplay(7LL, v5, 0LL, 1LL);
                      v115 = v108;
                      if ( v108
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_d(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          177LL,
                          &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                          v108);
                      }
                      UHHeapFree(&v118);
                      v11 = 0;
                      v115 = 0;
                      v5 = v118;
                    }
                    if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 152LL) && CMachine::IsAuditingLogFull(v107) )
                    {
                      v109 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
                      v115 = v109;
                      if ( v109
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_d(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          178LL,
                          &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                          v109);
                      }
                      v11 = 0;
                      v115 = 0;
                    }
                    MachinePolicy = CMachine::GetMachinePolicy(
                                      *(CMachine **)(v3 + 8),
                                      L"ReportControllerMissing",
                                      0xFFFFFFFF);
                    if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v3 + 32), MachinePolicy) )
                    {
                      v111 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
                      v115 = v111;
                      if ( v111 )
                      {
                        v12 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            179LL,
                            &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                            v111);
                        }
                      }
                      v11 = 0;
                      v115 = 0;
                    }
                    goto LABEL_293;
                  }
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
LABEL_293:
                    v6 = v114;
                    goto LABEL_294;
                  }
                  v15 = 176LL;
                  v32 = v106;
LABEL_292:
                  WPP_SF_d(*((_QWORD *)v12 + 2), v15, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v32);
                  goto LABEL_293;
                }
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  24LL,
                  &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
                  v84);
              }
              v85 = WPP_GLOBAL_Control;
              goto LABEL_179;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                165LL,
                &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids,
                v11);
            }
            v5 = MyFormatMessage(v11);
            v118 = v5;
            if ( v5 )
            {
              v36 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
              v37 = GetFailedSubscriberName(v36);
              v152 = v37;
              if ( v37
                && (v38 = AllocAndLoadString(0x76Fu, *(struct CUser **)(v3 + 32)), (v154 = (unsigned __int64)v38) != 0) )
              {
                v39 = -1LL;
                v40 = -1LL;
                do
                  ++v40;
                while ( v38[v40] );
                v41 = -1LL;
                do
                  ++v41;
                while ( *(_WORD *)(v37 + 2 * v41) );
                v42 = v41 + v40;
                v43 = -1LL;
                do
                  ++v43;
                while ( v5[v43] );
                v134 = (unsigned int)(v43 + v42 + 1);
                v44 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v134);
                v133 = v44;
                if ( v44 )
                {
                  v45 = StringCchPrintfW(v44, v134, v38, v37, v5, UserData);
                  v46 = v133;
                  if ( v45 < 0 )
                    *v133 = 0;
                  LocalFree(v5);
                  v5 = v46;
                  v118 = v46;
                }
                UHHeapFree(&v154);
              }
              else
              {
                v39 = -1LL;
              }
              v47 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 32));
              v121 = v47;
              v183 = 0LL;
              v184 = 0LL;
              v48 = CSession::IsBoundToConsole(*(CSession **)(v3 + 16));
              v49 = 30000LL;
              if ( v48 )
                v49 = 120000LL;
              v177 = 0LL;
              v178 = v184;
              ToSetTimeout(v49, &v177);
              v50 = (const unsigned __int16 *)&pPassword;
              v51 = (const unsigned __int16 *)&pPassword;
              if ( v47 )
                v51 = v47;
              WlDisplayMessage(v51, v5, 0, &v122);
              ToResetTimeout();
              if ( v47 )
                UHHeapFree(&v121);
              LocalFree(v5);
              v5 = 0LL;
              v118 = 0LL;
            }
            else
            {
              v39 = -1LL;
              v50 = (const unsigned __int16 *)&pPassword;
            }
            v52 = 1LL;
            v120 = 1;
            v124 = 1;
            v53 = (const WCHAR *)v152;
          }
          else
          {
            v39 = -1LL;
            v50 = (const unsigned __int16 *)&pPassword;
            v53 = 0LL;
            v52 = 1LL;
          }
          v67 = v117;
          goto LABEL_143;
        }
        if ( v12 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v12 + 7) & 0x1000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          goto LABEL_293;
        v15 = 163LL;
LABEL_291:
        v32 = v11;
        goto LABEL_292;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
    goto LABEL_43;
  }
  v179 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL);
  v11 = AddUserToWinsta(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), *(_QWORD *)(*(_QWORD *)(v3 + 16) + 104LL), v10);
  v115 = v11;
  if ( !v11 )
  {
    v13 = *(void **)(*(_QWORD *)(v3 + 32) + 160LL);
    v180 = v13;
    v157 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v135 = v157;
    if ( v13 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v196[0] = &v135;
      v196[1] = 4LL;
      LengthSid = GetLengthSid(v13);
      v196[2] = v13;
      v197 = LengthSid;
      v198 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v196);
    }
    goto LABEL_19;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v11);
  }
LABEL_294:
  if ( v6 )
    CUser::StopImpersonating(v12);
  if ( v123 )
    UHHeapFree(&v123);
  if ( v5 )
    UHHeapFree(&v118);
  LOBYTE(v4) = v11 != 0;
  return WlStateMachineSetSignal(v4, 0LL);
}
