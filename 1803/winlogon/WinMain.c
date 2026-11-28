/*
 * XREFs of WinMain @ 0x14004CB68
 * Callers:
 *     __mainCRTStartup @ 0x140001C44 (__mainCRTStartup.c)
 * Callees:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400034C8 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14000386C (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x140003E48 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     TraceLoggingRegisterEx @ 0x14000C4BC (TraceLoggingRegisterEx.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C8EC (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E030 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WppStart@@YAKEK@Z @ 0x140011FF4 (-WppStart@@YAKEK@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400133BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140016758 (-JobManagerInitialize@@YAKXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140016818 (-JobManagerUninitialize@@YAXXZ.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140017220 (--0Timer@@QEAA@H@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140017494 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14001D3CC (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14001D6C4 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     WPP_SF_lll @ 0x140029C28 (WPP_SF_lll.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140029F5C (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14002FDFC (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14003B8F0 (-IsUserOOBE@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x14003C788 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x14003E62C (-IsMiniNTMode@@YAHXZ.c)
 *     ?ToInitialize@@YAKXZ @ 0x14003EE04 (-ToInitialize@@YAKXZ.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14003F4A8 (-ToUninitialize@@YAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140049700 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x14004BE7C (-CleanupCustomThreadPool@@YAXXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14004BEB4 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14004BEFC (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14004BFD0 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14004C020 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14004C214 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ShutdownActionToFlags @ 0x14004C360 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14004C3B0 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14004C46C (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C77C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     McGenEventRegister @ 0x14004C980 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x14004C9AC (McGenEventUnregister.c)
 *     WPP_SF_sss @ 0x14004CA8C (WPP_SF_sss_ea_14004CA8C.c)
 *     WppCleanupUm @ 0x14004E6A4 (WppCleanupUm.c)
 *     WppInitUm @ 0x14004E780 (WppInitUm.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14004E7F8 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004EDBC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004FFE0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140051C5C (-SetProcessPriority@@YAHXZ.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140051F00 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400523BC (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400529C0 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140052A60 (-WMsgClntTerminate@@YAKXZ.c)
 *     WlNotificationClientDestroy @ 0x14005C2A4 (WlNotificationClientDestroy.c)
 *     WlNotificationClientInit @ 0x14005C2D4 (WlNotificationClientInit.c)
 *     MyRtlAdjustPrivilege @ 0x14005EA24 (MyRtlAdjustPrivilege.c)
 *     RemoveCriticalPrivileges @ 0x14005EB2C (RemoveCriticalPrivileges.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     UmsHlprInit @ 0x14005ED68 (UmsHlprInit.c)
 *     InitDebugHelpers @ 0x14005FDD0 (InitDebugHelpers.c)
 *     SetProfilesLocation @ 0x14006007C (SetProfilesLocation.c)
 *     StartLoadingFonts @ 0x1400602D4 (StartLoadingFonts.c)
 *     TerminateUmfdHost @ 0x140062930 (TerminateUmfdHost.c)
 *     EasEngineUninitialize @ 0x140063FB4 (EasEngineUninitialize.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400673F0 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x14006749C (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140067750 (-IsSetupAvailable@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140067E3C (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140067ED0 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x140067F1C (-ShouldSetupExecute@@YAHXZ.c)
 *     StateMachineDestroy @ 0x140068134 (StateMachineDestroy.c)
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiShutdown @ 0x14006B914 (WluiShutdown.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14006C9D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r15d
  int v5; // r12d
  int v6; // r14d
  TLG_PENABLECALLBACK v7; // rdx
  PVOID v8; // r8
  TLG_PENABLECALLBACK v9; // rdx
  PVOID v10; // r8
  int v11; // eax
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  DWORD LastError; // eax
  ULONG v15; // eax
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  const char *v19; // rdx
  const char *v20; // rax
  int inited; // eax
  LSTATUS v22; // ebx
  int v23; // r8d
  int v24; // eax
  __int64 v25; // rdx
  NTSTATUS v26; // eax
  __int64 v27; // rdx
  CSession *v28; // rcx
  unsigned int v29; // r9d
  HANDLE EventW; // rbx
  unsigned __int16 v31; // dx
  int v32; // edx
  HKEY v33; // rcx
  __int64 v34; // rdx
  HKEY v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // r9d
  int v38; // eax
  int v39; // eax
  NTSTATUS v40; // eax
  int v41; // eax
  CMachine *v42; // rcx
  int started; // eax
  CMachine *v44; // rcx
  CMachine *v45; // rcx
  CMachine *v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // rcx
  const WCHAR *String; // r14
  const WCHAR *v50; // rax
  const WCHAR *v51; // rbx
  __int64 v52; // rdx
  HPOWERNOTIFY v53; // rcx
  unsigned int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  void *v57; // rcx
  struct _PEB *v58; // rcx
  unsigned __int16 *v59; // r9
  ULONG ActiveConsoleId; // eax
  unsigned __int8 v61; // dl
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  int PrimaryTerminal; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v68[4]; // [rsp+44h] [rbp-F4h] BYREF
  int v69; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v70; // [rsp+4Ch] [rbp-ECh] BYREF
  _SHUTDOWN_ACTION v71; // [rsp+50h] [rbp-E8h] BYREF
  int v72; // [rsp+54h] [rbp-E4h] BYREF
  unsigned int v73; // [rsp+58h] [rbp-E0h] BYREF
  int v74; // [rsp+5Ch] [rbp-DCh]
  DWORD cbData; // [rsp+60h] [rbp-D8h] BYREF
  int v76; // [rsp+64h] [rbp-D4h] BYREF
  BYTE v77[4]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned int v78; // [rsp+6Ch] [rbp-CCh] BYREF
  unsigned int v79; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v80; // [rsp+74h] [rbp-C4h] BYREF
  int v81; // [rsp+78h] [rbp-C0h]
  HKEY phkResult; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int SystemInformation; // [rsp+88h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+8Ch] [rbp-ACh] BYREF
  BYTE Data[4]; // [rsp+90h] [rbp-A8h] BYREF
  int v86; // [rsp+94h] [rbp-A4h]
  int v87; // [rsp+98h] [rbp-A0h]
  int v88; // [rsp+9Ch] [rbp-9Ch]
  DWORD lpcbData; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v90; // [rsp+A4h] [rbp-94h] BYREF
  int ProcessInformation; // [rsp+A8h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-88h] BYREF
  HKEY v93; // [rsp+B8h] [rbp-80h] BYREF
  const WCHAR *v94; // [rsp+C0h] [rbp-78h] BYREF
  const WCHAR *v95; // [rsp+C8h] [rbp-70h] BYREF
  int v96; // [rsp+D0h] [rbp-68h]
  int v98; // [rsp+D8h] [rbp-60h]
  int v101; // [rsp+E4h] [rbp-54h]
  _QWORD Recipient[2]; // [rsp+F0h] [rbp-48h] BYREF
  _BYTE v105[16]; // [rsp+100h] [rbp-38h] BYREF
  struct CUser *v106; // [rsp+110h] [rbp-28h]
  HDESK v107; // [rsp+118h] [rbp-20h]

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v70 = 1;
  v4 = 0;
  v69 = 0;
  v5 = 1;
  v81 = 1;
  v71 = ShutdownReboot;
  v74 = 3;
  v72 = 0;
  v6 = 1;
  v86 = 1;
  memset_0(&xGlobalContext, 0, 0x450uLL);
  Timer::Timer((Timer *)v105);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_1400916A8);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_140091AC0 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140091AC8 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v7, v8);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_14008E5D0, v9, v10);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v13 = 10;
LABEL_8:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids, v11);
LABEL_9:
      v11 = PrimaryTerminal;
LABEL_268:
      v12 = WPP_GLOBAL_Control;
      goto LABEL_269;
    }
    goto LABEL_269;
  }
  g_WinlogonStage = 3;
  v11 = WlNotificationClientInit();
  PrimaryTerminal = v11;
  if ( !v11 )
  {
    g_WinlogonStage = 4;
    if ( !(unsigned int)SetProcessPriority() )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          LastError);
        v12 = WPP_GLOBAL_Control;
      }
      v11 = 1024;
LABEL_22:
      PrimaryTerminal = v11;
      goto LABEL_269;
    }
    g_WinlogonStage = 5;
    v15 = JobManagerInitialize();
    PrimaryTerminal = v15;
    if ( v15 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          v15);
        v12 = WPP_GLOBAL_Control;
      }
      v11 = 1034;
      goto LABEL_22;
    }
    g_WinlogonStage = 6;
    FixAdvapiHKEYCache();
    g_WinlogonStage = 7;
    v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v13 = 14;
        goto LABEL_8;
      }
      goto LABEL_269;
    }
    g_WinlogonStage = 8;
    if ( *((_DWORD *)qword_140090F80 + 43) )
    {
      g_fExecuteSetup = ShouldSetupExecute();
      if ( !(unsigned int)IsSetupAvailable() || (int)CreateSetupLaunchClaimEvent(1LL) >= 0 )
        goto LABEL_42;
      if ( dword_140091F78 != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( dword_140091F68 || dword_140091F7C )
        v16 = 1;
      else
LABEL_42:
        v16 = 0;
      g_fRunSetup = v16;
      v17 = IsMiniNTMode();
      g_fWinPEMode = v17;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v18 = "TRUE";
        v19 = "TRUE";
        if ( !v17 )
          v19 = "FALSE";
        v20 = "TRUE";
        if ( !g_fRunSetup )
          v20 = "FALSE";
        if ( !g_fExecuteSetup )
          v18 = "FALSE";
        WPP_SF_sss(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v19, (__int64)"FALSE", v18, (__int64)v20, (__int64)v19);
      }
      if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
        }
        g_fRunSetup = 0;
      }
    }
    g_WinlogonStage = 9;
    if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
    {
      inited = InitDebugHelpers();
      PrimaryTerminal = inited;
      if ( inited )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
            inited);
        }
        PrimaryTerminal = 0;
      }
      g_WinlogonStage = 10;
    }
    CMachine::GetName(qword_140090F78, 0LL, 0LL);
    SetProfilesLocation();
    SetupBasicEnvironment(0LL);
    v11 = AsyncLogoffSupportInit();
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          v11);
        goto LABEL_9;
      }
      goto LABEL_269;
    }
    v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 19;
        goto LABEL_8;
      }
      goto LABEL_269;
    }
    g_WinlogonStage = 12;
    if ( IsCreateWindowStationWPresent() )
    {
      WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
      if ( *((_DWORD *)qword_140090F80 + 43) )
      {
        cbData = 4;
        hKey = 0LL;
        RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
        if ( hKey )
        {
          v22 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData);
          RegCloseKey(hKey);
          if ( !v22 && Type == 4 && cbData == 4 )
          {
            if ( *(_DWORD *)Data == 1 )
              v6 = 0;
            v86 = v6;
          }
        }
      }
      v101 = *((_DWORD *)qword_140090F80 + 43);
      if ( !v101 || (v23 = 1, !v6) )
        v23 = 0;
      v106 = (struct CUser *)(xGlobalContext + 140LL);
      PrimaryTerminal = CSession::CreatePrimaryTerminal(qword_140090F80, (struct _LUID *)(xGlobalContext + 140LL), v23);
      WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
      v11 = PrimaryTerminal;
      if ( PrimaryTerminal )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v13 = 20;
          goto LABEL_8;
        }
        goto LABEL_269;
      }
    }
    g_WinlogonStage = 13;
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      UpdatePerUserSystemParameters(0LL);
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    g_WinlogonStage = 14;
    if ( *((_DWORD *)qword_140090F80 + 43) )
    {
      v24 = WinLogonBootShell(0);
      PrimaryTerminal = v24;
      if ( v24 )
      {
        v68[0] = 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
            v24);
        }
        LOBYTE(v25) = 1;
        MyRtlAdjustPrivilege(19LL, v25, 0LL, v68);
        v26 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
        if ( v26 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
            v26);
        }
        LOBYTE(v27) = v68[0];
        MyRtlAdjustPrivilege(19LL, v27, 0LL, v68);
        v69 = 1;
        goto LABEL_9;
      }
    }
    if ( *((_DWORD *)qword_140090F80 + 43) )
    {
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v11 = GetLastError();
          PrimaryTerminal = v11;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = 24;
            goto LABEL_8;
          }
          goto LABEL_269;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 15;
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
      ThemesOnEarlyCreateSession();
      WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
    }
    if ( IsDwmpNotifyUserLogoffPresent() && CSession::IsDwmRequiredInSession(v28) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      DwmpCreateSessionProcess(0LL);
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
    }
    if ( g_fRunSetup )
    {
      v107 = (HDESK)*((_QWORD *)qword_140090F80 + 15);
      SetupCreateSplashScreen(v107);
    }
    v96 = *((_DWORD *)qword_140090F80 + 37);
    if ( v96 != 1 )
    {
      BaseInitAppcompatCacheSupport();
      g_WinlogonStage = 16;
    }
    v11 = InitializeCustomThreadPool();
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 27;
        goto LABEL_8;
      }
      goto LABEL_269;
    }
    g_WinlogonStage = 17;
    if ( g_fRunSetup )
    {
      EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
      v11 = GetLastError();
      PrimaryTerminal = v11;
      if ( !EventW )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_152;
        }
        v31 = 28;
LABEL_151:
        WPP_SF_d(*((_QWORD *)v12 + 2), v31, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids, v11);
        v11 = PrimaryTerminal;
        v12 = WPP_GLOBAL_Control;
LABEL_152:
        v69 = 1;
        goto LABEL_269;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          v11);
      }
      v11 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_152;
        }
        v31 = 30;
        goto LABEL_151;
      }
      CloseHandle(EventW);
      if ( IsCreateWindowStationWPresent() )
        CSession::SwitchDesktop((__int64)qword_140090F80, 2, 0LL);
      v11 = WinLogonSetup(&v69, &v72, &v71);
      PrimaryTerminal = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Fu,
            (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
            v11);
          v11 = PrimaryTerminal;
          v12 = WPP_GLOBAL_Control;
        }
        v69 = 1;
        v5 = 0;
        v81 = 0;
        goto LABEL_269;
      }
      v4 = v69;
      if ( !v69 || v72 )
      {
        SetupDestroySplashScreen();
        if ( IsCreateWindowStationWPresent() )
        {
          if ( v72 || !IsOOBETransitionUXVisible() )
            CSession::SwitchDesktop((__int64)qword_140090F80, 0, 0LL);
        }
      }
      if ( v4 == 1 )
      {
        if ( !v72 )
        {
          v32 = 0;
          goto LABEL_179;
        }
      }
      else
      {
        CMachine::GetName(qword_140090F78, 0LL, 0LL);
      }
    }
    if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
    {
      v33 = (HKEY)*((unsigned int *)qword_140090F80 + 43);
      v98 = (int)v33;
      if ( (_DWORD)v33 )
      {
        v76 = 0;
        SHRegGetBOOLWithREGSAM(
          v33,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
          (const WCHAR *)L"LanguageChoicePending",
          v29,
          &v76);
        if ( !IsUserOOBE(v35, v34, v36, v37) || !v76 )
        {
          v38 = RtlpVerifyAndCommitUILanguageSettings(0LL);
          v87 = v38;
          if ( v38 < 0 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x20u,
                (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
                v38);
              v12 = WPP_GLOBAL_Control;
            }
            v11 = 1036;
            PrimaryTerminal = 1036;
            v71 = ShutdownPowerOff;
            v74 = 0;
            goto LABEL_152;
          }
        }
      }
    }
    g_WinlogonStage = 18;
    v39 = RemoveTokenPrivileges();
    v87 = v39;
    if ( v39 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          v39);
        v12 = WPP_GLOBAL_Control;
      }
      v11 = 1025;
      goto LABEL_22;
    }
    g_WinlogonStage = 19;
    v40 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
    if ( v40 >= 0 )
      v11 = 0;
    else
      v11 = RtlNtStatusToDosError(v40);
    v88 = v11;
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 34;
        goto LABEL_8;
      }
      goto LABEL_269;
    }
    g_WinlogonStage = 20;
    v41 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v41;
    if ( v41
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
        v41);
    }
    g_WinlogonStage = 21;
    WLEventWrite(&WLEvt_StartLogonUI_Start);
    PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    WLEventWrite(&WLEvt_StartLogonUI_Stop);
    v11 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 36;
        goto LABEL_8;
      }
      goto LABEL_269;
    }
    g_WinlogonStage = 22;
    if ( !v4 || (v32 = v72) == 0 )
    {
      v11 = WlStateMachineInitialize();
      PrimaryTerminal = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v13 = 37;
          goto LABEL_8;
        }
      }
      else
      {
        g_WinlogonStage = 23;
        v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
        PrimaryTerminal = v11;
        if ( v11 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = 38;
            goto LABEL_8;
          }
        }
        else
        {
          g_WinlogonStage = 24;
          if ( IsLoadLocalFontsPresent() )
          {
            v42 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
            }
            started = StartLoadingFonts(v42);
            PrimaryTerminal = started;
            if ( started
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x28u,
                (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
                started);
            }
          }
          g_WinlogonStage = 25;
          v11 = ToInitialize();
          PrimaryTerminal = v11;
          if ( v11 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v13 = 41;
              goto LABEL_8;
            }
          }
          else
          {
            g_WinlogonStage = 26;
            Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
            Recipient[1] = 0LL;
            v11 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
            PrimaryTerminal = v11;
            if ( v11 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) )
              {
                v13 = 42;
                goto LABEL_8;
              }
            }
            else
            {
              g_WinlogonStage = 27;
              *(_DWORD *)v77 = 0;
              phkResult = 0LL;
              if ( !RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      0,
                      0x2001Bu,
                      &phkResult) )
              {
                lpcbData = 4;
                RegQueryValueExW(phkResult, L"AnimationAfterUserOOBE", 0LL, 0LL, v77, &lpcbData);
                RegDeleteValueW(phkResult, L"AnimationAfterUserOOBE");
                RegCloseKey(phkResult);
              }
              if ( *(_DWORD *)v77 == 1 )
              {
                v78 = 0;
                CMachine::RegQueryDWORD(
                  v44,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  L"SkipNextFirstLogonAnimation",
                  0,
                  (BYTE *)&v78);
                v79 = 0;
                CMachine::RegQueryDWORD(
                  v45,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  (const WCHAR *)L"EnableFirstLogonAnimation",
                  0,
                  (BYTE *)&v79);
                v80 = 1;
                CMachine::RegQueryDWORD(
                  v46,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                  (const WCHAR *)L"EnableFirstLogonAnimation",
                  1u,
                  (BYTE *)&v80);
                if ( v78 )
                {
                  v93 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v93) )
                  {
                    RegDeleteValueW(v93, L"SkipNextFirstLogonAnimation");
                    RegCloseKey(v93);
                  }
                }
                else if ( v79 && v80 )
                {
                  PrimaryTerminal = WluiInformLogonUI(v78 + 5, 0LL, 0LL);
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    WPP_SF_lll(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x2Bu,
                      (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
                      5);
                  }
                  g_fLaunchedFirstLogonAnimation = 1;
                }
              }
              WLEventWrite(&WLEvt_RunStateMachine_Start);
              Timer::Stop((Timer *)v105);
              v47 = Timer::ElapsedULONG((Timer *)v105);
              WinSqmSetDWORD(0LL, 6405LL, v47);
              PrimaryTerminal = StateMachineRun(v48, &xGlobalContext, &v70);
              WLEventWrite(&WLEvt_RunStateMachine_Stop);
              v11 = PrimaryTerminal;
              if ( !PrimaryTerminal )
              {
                g_WinlogonStage = 28;
                goto LABEL_268;
              }
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) )
              {
                v13 = 44;
                goto LABEL_8;
              }
            }
          }
        }
      }
      goto LABEL_269;
    }
LABEL_179:
    v11 = ShutdownWindowsWorker(v71, v32, &v70);
    PrimaryTerminal = v11;
    goto LABEL_268;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v13 = 11;
    goto LABEL_8;
  }
LABEL_269:
  if ( v11 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 3221229477LL, 4u, &PrimaryTerminal, 0);
      v11 = PrimaryTerminal;
      v12 = WPP_GLOBAL_Control;
    }
    if ( v11 && g_WinlogonStage >= 0xE )
    {
      if ( CSession::IsBoundToConsole(qword_140090F80) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = (const WCHAR *)AllocAndLoadString(0x7E3u, 0LL);
          v94 = String;
          v50 = (const WCHAR *)AllocAndLoadString(0x7E2u, 0LL);
          v51 = v50;
          v95 = v50;
          if ( v50 )
            MessageBoxW(0LL, v50, String, 0x10u);
          if ( String )
            UHHeapFree(&v94);
          if ( v51 )
            UHHeapFree(&v95);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v90, 0LL);
        }
      }
      v12 = WPP_GLOBAL_Control;
    }
  }
  if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 1) != 0 && *((_BYTE *)v12 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v12 + 2), 0x2Du, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
  RecordLastLogoffEndTime();
  if ( v70 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_140090F80 )
  {
    UnlockWindowStation(*((_QWORD *)qword_140090F80 + 12));
    LockWindowStation(*((_QWORD *)qword_140090F80 + 12));
  }
  v53 = g_hPowerNotification;
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v54 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v54 = g_WinlogonStage;
  }
  if ( v54 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v54 = g_WinlogonStage;
  }
  if ( v54 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize(v53, v52);
  if ( g_WinlogonStage >= 0x15 )
  {
    v55 = WlAccessibilityOnShutdown((CSession **)&xGlobalContext);
    PrimaryTerminal = v55;
    if ( v55 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
          v55);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400916D0 )
    StateMachineDestroy(&qword_1400916D0);
  v56 = -1LL;
  v57 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v57 )
    UnregisterWaitEx(v57, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  v58 = (struct _PEB *)g_pTSJobCallbackLock;
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v69 == 1 )
  {
    v73 = 0;
    ShutdownActionToFlags(v71, 0LL, (int *)&v73, 0LL);
    PrimaryTerminal = InternalInitiateShutdown(0, v73, v74 | 0x80020000, v59, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy(v58, v56);
  if ( v70 - 2 <= 2 )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    v58 = NtCurrentPeb();
    if ( ActiveConsoleId == v58->SessionId )
    {
      if ( g_WinlogonStage >= 2 )
      {
        WppCleanupUm(v58, v56);
        EtwEventUnregister(RegHandle);
        RegHandle = 0LL;
        hProvider = 0;
        EtwEventUnregister(qword_14008E5F0);
        qword_14008E5F0 = 0LL;
        dword_14008E5D0 = 0;
      }
      Sleep(0x1388u);
      if ( !CallCheckForHiberbootRpc(0, v61) )
        Sleep(0xFFFFFFFF);
    }
  }
  if ( g_WinlogonStage >= 0x16 )
    WluiShutdown(v58, v56);
  SetupDestroySplashScreen();
  if ( IsDwmpNotifyUserLogoffPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    DwmpTerminateSessionProcess(0LL);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession(v63, v62);
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  TerminateUmfdHost(0LL);
  DeleteCriticalSection(&stru_1400916A8);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm(v65, v64);
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    EtwEventUnregister(qword_14008E5F0);
    qword_14008E5F0 = 0LL;
    dword_14008E5D0 = 0;
  }
  return PrimaryTerminal;
}
