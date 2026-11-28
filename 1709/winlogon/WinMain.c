/*
 * XREFs of WinMain @ 0x140020900
 * Callers:
 *     __mainCRTStartup @ 0x140031E34 (__mainCRTStartup.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x1400092C4 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14000931C (-WMsgClntTerminate@@YAKXZ.c)
 *     WluiStartup @ 0x14000BB94 (WluiStartup.c)
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400109C4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001D540 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400222C4 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002497C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400278D4 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x1400280B8 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14002A508 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14002AA18 (-WlStateMachineInitialize@@YAKXZ.c)
 *     StateMachineDestroy @ 0x14002AEB8 (StateMachineDestroy.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14002B044 (-ToUninitialize@@YAKXZ.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B3E4 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiShutdown @ 0x14002B93C (WluiShutdown.c)
 *     UmsHlprInit @ 0x14002C040 (UmsHlprInit.c)
 *     RemoveCriticalPrivileges @ 0x14002D264 (RemoveCriticalPrivileges.c)
 *     ?WppStart@@YAKEK@Z @ 0x14002D614 (-WppStart@@YAKEK@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002DDD0 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14002E42C (-RemoveTokenPrivileges@@YAJXZ.c)
 *     SetProfilesLocation @ 0x14002E7A4 (SetProfilesLocation.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x14002E9E0 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002EA08 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?ToInitialize@@YAKXZ @ 0x14002EC78 (-ToInitialize@@YAKXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14002ED54 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     WppInitUm @ 0x14002EE7C (WppInitUm.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14002EFE0 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F0DC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x14002F184 (-JobManagerInitialize@@YAKXZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14002F31C (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14002F364 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x14002F3AC (InitDebugHelpers.c)
 *     EasEngineUninitialize @ 0x14002F3FC (EasEngineUninitialize.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14002F548 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     StartLoadingFonts @ 0x14002F690 (StartLoadingFonts.c)
 *     WppCleanupUm @ 0x14002F788 (WppCleanupUm.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x14002F830 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     McGenEventRegister @ 0x14002F898 (McGenEventRegister.c)
 *     WlNotificationClientDestroy @ 0x14002F8C4 (WlNotificationClientDestroy.c)
 *     McGenEventUnregister @ 0x14002F8EC (McGenEventUnregister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x14002F914 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14002FDA4 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x14002FF34 (MyRtlAdjustPrivilege.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400315D8 (-ShouldSetupExecute@@YAHXZ.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x1400316BC (-IsSetupAvailable@@YAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400318C8 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x140031A68 (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x140031AE4 (-IsMiniNTMode@@YAHXZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400336BC (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140033A60 (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003403C (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400493B8 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140051278 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x14005BD84 (WPP_SF_lll.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140066960 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x1400669B0 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140066A00 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140066ABC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x140066D5C (WPP_SF_sss_ea_140066D5C.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140068994 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     TerminateUmfdHost @ 0x14006F428 (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140072810 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x140072868 (CreateSetupLaunchClaimEvent.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140072DAC (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r15d
  int v5; // r13d
  int v6; // r12d
  int v7; // esi
  unsigned int v8; // edx
  DWORD v9; // eax
  ULONG v10; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  BOOL v15; // eax
  int v16; // eax
  unsigned int inited; // eax
  CMachine *v18; // rbx
  unsigned int v19; // eax
  CSession *v20; // rcx
  LSTATUS v21; // ebx
  BOOL v22; // r8d
  CSession *v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  NTSTATUS v30; // eax
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int started; // eax
  unsigned int v37; // eax
  DWORD v38; // eax
  CMachine *v39; // rcx
  _FILETIME v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // rcx
  CSession *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r9
  DWORD LastError; // eax
  const char *v49; // r9
  const char *v50; // rcx
  const char *v51; // rax
  NTSTATUS v52; // eax
  HANDLE EventW; // rdi
  DWORD v54; // eax
  __int64 v55; // rdx
  unsigned int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // r9
  CMachine *v59; // rcx
  CMachine *v60; // rcx
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  void *v64; // rcx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v67; // rax
  unsigned __int16 *v68; // rbx
  unsigned __int16 *v69; // r9
  unsigned __int8 v70; // dl
  unsigned int PrimaryTerminal; // [rsp+40h] [rbp-1A8h] BYREF
  _BYTE v72[4]; // [rsp+44h] [rbp-1A4h] BYREF
  int v73; // [rsp+48h] [rbp-1A0h] BYREF
  unsigned int v74; // [rsp+4Ch] [rbp-19Ch] BYREF
  _SHUTDOWN_ACTION v75; // [rsp+50h] [rbp-198h] BYREF
  unsigned int v76; // [rsp+54h] [rbp-194h] BYREF
  int v77; // [rsp+58h] [rbp-190h] BYREF
  int v78; // [rsp+5Ch] [rbp-18Ch]
  DWORD cbData; // [rsp+60h] [rbp-188h] BYREF
  BYTE v80[4]; // [rsp+64h] [rbp-184h] BYREF
  unsigned int v81; // [rsp+68h] [rbp-180h] BYREF
  unsigned int v82; // [rsp+6Ch] [rbp-17Ch] BYREF
  unsigned int v83; // [rsp+70h] [rbp-178h] BYREF
  int v84; // [rsp+74h] [rbp-174h]
  HKEY phkResult; // [rsp+78h] [rbp-170h] BYREF
  unsigned __int64 v86; // [rsp+80h] [rbp-168h] BYREF
  DWORD Type; // [rsp+88h] [rbp-160h] BYREF
  BYTE Data[4]; // [rsp+8Ch] [rbp-15Ch] BYREF
  int v89; // [rsp+90h] [rbp-158h]
  int v90; // [rsp+98h] [rbp-150h] BYREF
  int v91; // [rsp+A0h] [rbp-148h] BYREF
  int v92; // [rsp+A8h] [rbp-140h]
  ULONG v93; // [rsp+ACh] [rbp-13Ch]
  unsigned int v94; // [rsp+B0h] [rbp-138h]
  DWORD lpcbData; // [rsp+B4h] [rbp-134h] BYREF
  unsigned int v96; // [rsp+B8h] [rbp-130h] BYREF
  int ProcessInformation; // [rsp+BCh] [rbp-12Ch] BYREF
  HKEY hKey; // [rsp+C0h] [rbp-128h] BYREF
  HKEY v99; // [rsp+C8h] [rbp-120h] BYREF
  unsigned __int16 *v100; // [rsp+D0h] [rbp-118h] BYREF
  int SystemInformation; // [rsp+D8h] [rbp-110h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E0h] [rbp-108h] BYREF
  _FILETIME v103; // [rsp+E8h] [rbp-100h] BYREF
  _QWORD v104[2]; // [rsp+F0h] [rbp-F8h] BYREF
  int v106; // [rsp+104h] [rbp-E4h] BYREF
  int v109; // [rsp+110h] [rbp-D8h]
  _FILETIME v112; // [rsp+120h] [rbp-C8h] BYREF
  int v113; // [rsp+128h] [rbp-C0h]
  _QWORD Recipient[2]; // [rsp+130h] [rbp-B8h] BYREF
  void *v116; // [rsp+140h] [rbp-A8h]
  __int64 v117; // [rsp+148h] [rbp-A0h]
  HDESK v118; // [rsp+150h] [rbp-98h]
  GUID v119; // [rsp+158h] [rbp-90h]
  GUID v120; // [rsp+168h] [rbp-80h]
  GUID ProviderId; // [rsp+180h] [rbp-68h] BYREF
  GUID v122; // [rsp+190h] [rbp-58h] BYREF
  _QWORD v123[2]; // [rsp+1A0h] [rbp-48h] BYREF
  _QWORD v124[2]; // [rsp+1B0h] [rbp-38h] BYREF

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v74 = 1;
  v4 = 0;
  v73 = 0;
  v5 = 1;
  v84 = 1;
  v75 = ShutdownReboot;
  v78 = 3;
  v6 = 0;
  v77 = 0;
  v7 = 1;
  v89 = 1;
  memset_0(&xGlobalContext, 0, 0x450uLL);
  SystemTimeAsFileTime = 0LL;
  v103 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_14009A4F8);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_140099C78 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140099C80 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CSession *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  v120 = (GUID)*((_OWORD *)EventInformation - 1);
  ProviderId = v120;
  qword_1400951E8 = 0LL;
  qword_1400951F0 = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  v119 = (GUID)*((_OWORD *)off_140095188 - 1);
  v122 = v119;
  qword_1400951A8 = 0LL;
  qword_1400951B0 = 0LL;
  if ( !EtwEventRegister(&v122, (PENABLECALLBACK)TlgEnableCallback, &dword_140095180, &qword_1400951A0) )
    EtwEventSetInformation(qword_1400951A0, (EVENT_INFO_CLASS)2, off_140095188, *(unsigned __int16 *)off_140095188);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v8 = 4;
    else
      v8 = 0;
    WppStart(1u, v8);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v9 = UmsHlprInit();
  v10 = v9;
  PrimaryTerminal = v9;
  if ( v9 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_301;
    }
    v44 = 10LL;
    goto LABEL_113;
  }
  g_WinlogonStage = 3;
  v10 = 0;
  v11 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13LL,
        &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids,
        (unsigned int)v11);
    }
    v10 = RtlNtStatusToDosError(v12);
  }
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_301;
    }
    v46 = 11LL;
    v47 = v10;
    goto LABEL_124;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, LastError);
      v43 = WPP_GLOBAL_Control;
    }
    v10 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_301;
  }
  g_WinlogonStage = 5;
  v13 = JobManagerInitialize();
  PrimaryTerminal = v13;
  if ( v13 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v13);
      v43 = WPP_GLOBAL_Control;
    }
    v10 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_301;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v14 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v10 = v14;
  PrimaryTerminal = v14;
  if ( v14 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_301;
    }
    v46 = 14LL;
    v47 = v14;
LABEL_124:
    WPP_SF_D(*((_QWORD *)v43 + 2), v46, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v47);
    goto LABEL_125;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_140099CB0 + 43) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    v15 = (unsigned int)IsSetupAvailable()
       && (int)CreateSetupLaunchClaimEvent(1LL) < 0
       && (dword_14009A8C0 || dword_14009A8C4);
    g_fRunSetup = v15;
    v16 = IsMiniNTMode();
    g_fWinPEMode = v16;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v49 = "TRUE";
      v50 = "TRUE";
      if ( !v16 )
        v50 = "FALSE";
      v51 = "TRUE";
      if ( !g_fRunSetup )
        v51 = "FALSE";
      if ( !g_fExecuteSetup )
        v49 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v49,
        (__int64)v51,
        (__int64)v50);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  v18 = qword_140099CA8;
  if ( *((_QWORD *)qword_140099CA8 + 8) )
  {
    HeapFree(*((HANDLE *)qword_140099CA8 + 1), 0, *((LPVOID *)qword_140099CA8 + 8));
    *((_QWORD *)v18 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v18);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v19 = AsyncLogoffSupportInit();
  v10 = v19;
  PrimaryTerminal = v19;
  if ( v19 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_301;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v19);
LABEL_125:
    v10 = PrimaryTerminal;
    goto LABEL_107;
  }
  v9 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  v10 = v9;
  PrimaryTerminal = v9;
  if ( v9 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_301;
    }
    v44 = 19LL;
    goto LABEL_113;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v20 = qword_140099CB0;
    if ( *((_DWORD *)qword_140099CB0 + 43) )
    {
      cbData = 4;
      hKey = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
      if ( hKey )
      {
        v21 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData);
        RegCloseKey(hKey);
        if ( !v21 && *(_DWORD *)Data == 1 && Type == 4 && cbData == 4 )
        {
          v7 = 0;
          v89 = 0;
        }
      }
      v20 = qword_140099CB0;
    }
    v109 = *((_DWORD *)v20 + 43);
    v22 = v109 && v7;
    v117 = xGlobalContext + 140LL;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v20, (struct _LUID *)(xGlobalContext + 140LL), v22);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v10 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_301;
      }
      v44 = 20LL;
      v45 = PrimaryTerminal;
LABEL_114:
      WPP_SF_D(*((_QWORD *)v43 + 2), v44, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v45);
      v10 = PrimaryTerminal;
      goto LABEL_107;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v90 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      v124[0] = &v90;
      v124[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v124);
    }
    UpdatePerUserSystemParameters(0LL);
    v91 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      v123[0] = &v91;
      v123[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v123);
    }
  }
  g_WinlogonStage = 14;
  v23 = qword_140099CB0;
  if ( *((_DWORD *)qword_140099CB0 + 43) )
  {
    v24 = WinLogonBootShell(0);
    PrimaryTerminal = v24;
    if ( v24 )
    {
      v72[0] = 0;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v24);
      }
      LOBYTE(v25) = 1;
      MyRtlAdjustPrivilege(19LL, v25, 0LL, v72);
      v52 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v52 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
          (unsigned int)v52);
      }
      MyRtlAdjustPrivilege(19LL, v72[0], 0LL, v72);
      v73 = 1;
      v10 = PrimaryTerminal;
      goto LABEL_107;
    }
    v23 = qword_140099CB0;
  }
  if ( *((_DWORD *)v23 + 43) )
  {
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v26)
        && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        v9 = GetLastError();
        v10 = v9;
        PrimaryTerminal = v9;
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_301;
        }
        v44 = 24LL;
        goto LABEL_113;
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
    }
    g_WinlogonStage = 15;
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::QueryRemoteSessionType(v27) != 8 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    DwmpCreateSessionProcess(0LL);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    v118 = (HDESK)*((_QWORD *)qword_140099CB0 + 15);
    SetupCreateSplashScreen(v118);
  }
  v113 = *((_DWORD *)qword_140099CB0 + 37);
  if ( v113 != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v9 = InitializeCustomThreadPool();
  v10 = v9;
  PrimaryTerminal = v9;
  if ( v9 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_301;
    }
    v44 = 27LL;
LABEL_113:
    v45 = v9;
    goto LABEL_114;
  }
  g_WinlogonStage = 17;
  if ( !g_fRunSetup )
    goto LABEL_71;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
  v54 = GetLastError();
  v10 = v54;
  PrimaryTerminal = v54;
  if ( !EventW )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_209;
    }
    v55 = 28LL;
LABEL_208:
    WPP_SF_D(*((_QWORD *)v43 + 2), v55, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v54);
    v10 = PrimaryTerminal;
    v43 = WPP_GLOBAL_Control;
LABEL_209:
    v73 = 1;
    goto LABEL_301;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v54);
  }
  v54 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
  v10 = v54;
  PrimaryTerminal = v54;
  if ( v54 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_209;
    }
    v55 = 30LL;
    goto LABEL_208;
  }
  CloseHandle(EventW);
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
    CSession::SwitchDesktop((__int64)qword_140099CB0, 2, 0LL, 0, 0);
  v56 = WinLogonSetup(&v73, &v77, &v75);
  v10 = v56;
  PrimaryTerminal = v56;
  if ( v56 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v56);
      v10 = PrimaryTerminal;
      v43 = WPP_GLOBAL_Control;
    }
    v73 = 1;
    v5 = 0;
    v84 = 0;
    goto LABEL_301;
  }
  v4 = v73;
  v6 = v77;
  if ( !v73 || v77 )
  {
    SetupDestroySplashScreen();
    if ( (unsigned __int8)IsCreateWindowStationWPresent() )
    {
      if ( v6 || !IsOOBETransitionUXVisible() )
        CSession::SwitchDesktop((__int64)qword_140099CB0, 0, 0LL, 0, 0);
    }
  }
  if ( v4 == 1 )
  {
    if ( !v6 )
    {
      v10 = ShutdownWindowsWorker(v75, 0, &v74);
      PrimaryTerminal = v10;
      goto LABEL_107;
    }
  }
  else
  {
    CMachine::GetName(qword_140099CA8, 0LL, 0LL);
  }
LABEL_71:
  if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_140099CB0 + 43) )
    {
      if ( !IsUserOOBELanguageChoicePending() )
      {
        v28 = RtlpVerifyAndCommitUILanguageSettings(0LL);
        v92 = v28;
        if ( v28 < 0 )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              32LL,
              &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
              (unsigned int)v28);
            v43 = WPP_GLOBAL_Control;
          }
          v10 = 1036;
          PrimaryTerminal = 1036;
          v75 = ShutdownPowerOff;
          v78 = 0;
          v73 = 1;
          goto LABEL_301;
        }
      }
    }
  }
  g_WinlogonStage = 18;
  v29 = RemoveTokenPrivileges();
  v92 = v29;
  if ( v29 < 0 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33LL,
        &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
        (unsigned int)v29);
      v43 = WPP_GLOBAL_Control;
    }
    v10 = 1025;
    PrimaryTerminal = 1025;
    goto LABEL_301;
  }
  g_WinlogonStage = 19;
  v30 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
  if ( v30 < 0 )
  {
    v10 = RtlNtStatusToDosError(v30);
    v93 = v10;
  }
  else
  {
    v10 = 0;
    v93 = 0;
  }
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_301;
    }
    v57 = 34LL;
LABEL_253:
    v58 = v10;
LABEL_254:
    WPP_SF_D(*((_QWORD *)v43 + 2), v57, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v58);
    v10 = PrimaryTerminal;
    goto LABEL_107;
  }
  g_WinlogonStage = 20;
  v31 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v31;
  if ( v31
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v31);
  }
  g_WinlogonStage = 21;
  WLEventWrite(&WLEvt_StartLogonUI_Start);
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext) )
  {
    v33 = 0;
  }
  else
  {
    v116 = *(void **)(xGlobalContext + 72LL);
    v33 = WluiStartup(v32, v116, &v106);
  }
  v94 = v33;
  PrimaryTerminal = v33;
  WLEventWrite(&WLEvt_StartLogonUI_Stop);
  v10 = PrimaryTerminal;
  if ( PrimaryTerminal )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_301;
    }
    v57 = 36LL;
    goto LABEL_253;
  }
  g_WinlogonStage = 22;
  if ( v4 && v6 )
  {
    v10 = ShutdownWindowsWorker(v75, v6, &v74);
    PrimaryTerminal = v10;
    goto LABEL_107;
  }
  v34 = WlStateMachineInitialize();
  v10 = v34;
  PrimaryTerminal = v34;
  if ( v34 )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v57 = 37LL;
      v58 = v34;
      goto LABEL_254;
    }
  }
  else
  {
    g_WinlogonStage = 23;
    v35 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
    v10 = v35;
    PrimaryTerminal = v35;
    if ( v35 )
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v57 = 38LL;
        v58 = v35;
        goto LABEL_254;
      }
    }
    else
    {
      g_WinlogonStage = 24;
      if ( (unsigned __int8)IsLoadLocalFontsPresent() )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
        }
        started = StartLoadingFonts();
        PrimaryTerminal = started;
        if ( started
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, started);
        }
      }
      g_WinlogonStage = 25;
      v37 = ToInitialize();
      v10 = v37;
      PrimaryTerminal = v37;
      if ( v37 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v57 = 41LL;
          v58 = v37;
          goto LABEL_254;
        }
      }
      else
      {
        g_WinlogonStage = 26;
        Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
        Recipient[1] = 0LL;
        v38 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
        v10 = v38;
        PrimaryTerminal = v38;
        if ( !v38 )
        {
          g_WinlogonStage = 27;
          *(_DWORD *)v80 = 0;
          phkResult = 0LL;
          if ( !RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x2001Bu,
                  &phkResult) )
          {
            lpcbData = 4;
            RegQueryValueExW(phkResult, L"AnimationAfterUserOOBE", 0LL, 0LL, v80, &lpcbData);
            RegDeleteValueW(phkResult, L"AnimationAfterUserOOBE");
            RegCloseKey(phkResult);
          }
          if ( *(_DWORD *)v80 == 1 )
          {
            v81 = 0;
            CMachine::RegQueryDWORD(
              v39,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
              L"SkipNextFirstLogonAnimation",
              0,
              &v81);
            v82 = 0;
            CMachine::RegQueryDWORD(
              v59,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
              L"EnableFirstLogonAnimation",
              0,
              &v82);
            v83 = 1;
            CMachine::RegQueryDWORD(
              v60,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              L"EnableFirstLogonAnimation",
              1u,
              &v83);
            if ( v81 )
            {
              v99 = 0LL;
              if ( !RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      0,
                      0x2001Bu,
                      &v99) )
              {
                RegDeleteValueW(v99, L"SkipNextFirstLogonAnimation");
                RegCloseKey(v99);
              }
            }
            else if ( v82 && v83 )
            {
              v61 = WluiInformLogonUI(v81 + 5, 0LL, 0LL);
              PrimaryTerminal = v61;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_lll(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  43LL,
                  &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
                  5LL,
                  0,
                  v61);
              }
              g_fLaunchedFirstLogonAnimation = 1;
            }
          }
          WLEventWrite(&WLEvt_RunStateMachine_Start);
          v40 = v103;
          if ( !*(_QWORD *)&v103 )
          {
            GetSystemTimeAsFileTime(&v103);
            v40 = v103;
            if ( !*(_QWORD *)&v103 )
            {
              GetSystemTimeAsFileTime(&v112);
              v40 = v112;
            }
          }
          v86 = (*(_QWORD *)&v40 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          v41 = 0x7FFFFFFF;
          if ( v86 <= 0x7FFFFFFF )
            v41 = (*(_QWORD *)&v40 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          WinSqmSetDWORD(0LL, 6405LL, v41);
          PrimaryTerminal = StateMachineRun(v42, (__int64)&xGlobalContext, &v74);
          WLEventWrite(&WLEvt_RunStateMachine_Stop);
          v10 = PrimaryTerminal;
          if ( PrimaryTerminal )
          {
            v43 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              goto LABEL_301;
            }
            v57 = 44LL;
            goto LABEL_253;
          }
          g_WinlogonStage = 28;
LABEL_107:
          v43 = WPP_GLOBAL_Control;
          goto LABEL_301;
        }
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v57 = 42LL;
          v58 = v38;
          goto LABEL_254;
        }
      }
    }
  }
LABEL_301:
  if ( v10 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 0xC0000FA5, 4u, &PrimaryTerminal, 0);
      v10 = PrimaryTerminal;
      v43 = WPP_GLOBAL_Control;
    }
    if ( v10 && g_WinlogonStage >= 0xE )
    {
      if ( CSession::IsBoundToConsole(qword_140099CB0) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v100 = String;
          v67 = AllocAndLoadString(0x7E2u, 0LL);
          v68 = v67;
          v86 = (unsigned __int64)v67;
          if ( v67 )
            MessageBoxW(0LL, (LPCWSTR)v67, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree(&v100);
          if ( v68 )
            UHHeapFree(&v86);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v96, 0LL);
        }
      }
      v43 = WPP_GLOBAL_Control;
    }
  }
  if ( v43 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v43 + 28) & 1) != 0 && *((_BYTE *)v43 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v43 + 2), 45LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
  RecordLastLogoffEndTime();
  if ( v74 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_140099CB0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_140099CB0 + 12));
    LockWindowStation(*((_QWORD *)qword_140099CB0 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v62 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v62 = g_WinlogonStage;
  }
  if ( v62 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v62 = g_WinlogonStage;
  }
  if ( v62 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v63 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v63;
    if ( v63 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, v63);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_14009A5B8 )
    StateMachineDestroy(&qword_14009A5B8);
  v64 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v64 )
    UnregisterWaitEx(v64, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v73 == 1 )
  {
    v76 = 0;
    ShutdownActionToFlags((unsigned int)v75, 0LL, &v76, 0LL);
    PrimaryTerminal = InternalInitiateShutdown(0, v76, v78 | 0x80020000, v69, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v74 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
      EtwEventUnregister(qword_1400951A0);
      qword_1400951A0 = 0LL;
      dword_140095180 = 0;
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, v70) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x16 )
    WluiShutdown();
  SetupDestroySplashScreen();
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    DwmpTerminateSessionProcess(0LL);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v104[0] = 1LL;
    v104[1] = 0LL;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)v104);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_14009A4F8);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    EtwEventUnregister(qword_1400951A0);
    qword_1400951A0 = 0LL;
    dword_140095180 = 0;
  }
  return PrimaryTerminal;
}
