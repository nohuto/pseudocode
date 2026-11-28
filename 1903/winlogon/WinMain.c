/*
 * XREFs of WinMain @ 0x140022310
 * Callers:
 *     __mainCRTStartup @ 0x1400357B8 (__mainCRTStartup.c)
 * Callees:
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140005664 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005E58 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400061D4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000678C (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     TerminateUmfdHost @ 0x140009500 (TerminateUmfdHost.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000E0D0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000E6E8 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14000E9A8 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F234 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14000F440 (-ToUninitialize@@YAKXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010214 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001D3E0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140024D60 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024DE0 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiShutdown @ 0x140026434 (WluiShutdown.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140026A88 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140026B04 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140027E38 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140028414 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14002CB74 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x14002D644 (-WlStateMachineCleanUp@@YAXXZ.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14002D7FC (-WlStateMachineInitialize@@YAKXZ.c)
 *     UmsHlprInit @ 0x14002E5A0 (UmsHlprInit.c)
 *     ?CreateLessPrivilegedToken@CGlobalStore@@QEAAKXZ @ 0x14002F9DC (-CreateLessPrivilegedToken@CGlobalStore@@QEAAKXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400302C0 (-WppStart@@YAKEK@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400310E8 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140031620 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x1400318C0 (-JobManagerUninitialize@@YAXXZ.c)
 *     SetProfilesLocation @ 0x140031974 (SetProfilesLocation.c)
 *     ?ToInitialize@@YAKXZ @ 0x140032070 (-ToInitialize@@YAKXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003215C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140032200 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140032298 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x1400322E8 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     WppInitUm @ 0x140032418 (WppInitUm.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140032774 (-JobManagerInitialize@@YAKXZ.c)
 *     WppCleanupUm @ 0x1400327E0 (WppCleanupUm.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140032910 (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14003295C (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x1400329A8 (InitDebugHelpers.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     StartLoadingFonts @ 0x140032BBC (StartLoadingFonts.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140032C40 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140032CC0 (--0Timer@@QEAA@H@Z.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x140032CE8 (WPP_INIT_CONTROL_ARRAY.c)
 *     WlNotificationClientInit @ 0x140032D0C (WlNotificationClientInit.c)
 *     WlNotificationClientDestroy @ 0x140032D44 (WlNotificationClientDestroy.c)
 *     ?WLEventUnregister@@YAKXZ @ 0x140032DA8 (-WLEventUnregister@@YAKXZ.c)
 *     McGenEventRegister @ 0x140032E10 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x140032E48 (McGenEventUnregister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140032EDC (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140034D38 (-WinLogonBootShell@@YAKH@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140036C68 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140037574 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140037978 (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x1400382AC (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     TraceLoggingRegister @ 0x140058F00 (TraceLoggingRegister.c)
 *     TraceLoggingUnregister @ 0x140058F0C (TraceLoggingUnregister.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14005D8FC (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?WlUninitializeEasLib@@YAXXZ @ 0x1400603C8 (-WlUninitializeEasLib@@YAXXZ.c)
 *     WPP_SF_lll @ 0x14006683C (WPP_SF_lll.c)
 *     ?LockWindowStation@CSession@@QEAAHXZ @ 0x14007319C (-LockWindowStation@CSession@@QEAAHXZ.c)
 *     ?UnlockWindowStation@CSession@@QEAAHXZ @ 0x140073578 (-UnlockWindowStation@CSession@@QEAAHXZ.c)
 *     ?CanRunSetup@@YAHXZ @ 0x1400737BC (-CanRunSetup@@YAHXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x1400743DC (-IsMiniNTMode@@YAHXZ.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140079448 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x14007949C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x14007954C (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x1400795A4 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WLEventOptIn@@YAKXZ @ 0x140079668 (-WLEventOptIn@@YAKXZ.c)
 *     ?WLEventRegister@@YAKAEBU_GUID@@@Z @ 0x140079690 (-WLEventRegister@@YAKAEBU_GUID@@@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400796B0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x1400799B0 (WPP_SF_sss_ea_1400799B0.c)
 *     ?WlStateMachineRun@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140079B34 (-WlStateMachineRun@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14007BCEC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14007DEB4 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140084244 (MyRtlAdjustPrivilege.c)
 *     CreateSyncEvent @ 0x140084354 (CreateSyncEvent.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140088AE8 (-ClaimSetupLaunch@@YAHXZ.c)
 *     ?IsThisSetup@@YAHXZ @ 0x140088F80 (-IsThisSetup@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400895C8 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x140089664 (-ShouldSetupExecute@@YAHXZ.c)
 *     WluiDestroy @ 0x140089C98 (WluiDestroy.c)
 *     WluiInitialize @ 0x14008A0C8 (WluiInitialize.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r14d
  int v5; // edi
  unsigned int v6; // edx
  unsigned int LessPrivilegedToken; // eax
  unsigned int v8; // eax
  unsigned int inited; // eax
  CSession *v10; // rcx
  int v11; // r8d
  CSession *v12; // rcx
  int SessionProcess; // eax
  int v14; // eax
  unsigned int v15; // eax
  unsigned int started; // eax
  unsigned int v17; // eax
  CMachine *v18; // rcx
  __int64 v19; // rdx
  DWORD LastError; // eax
  bool v21; // zf
  int v22; // eax
  int v23; // eax
  const char *v24; // r9
  const char *v25; // rcx
  const char *v26; // rax
  LSTATUS v27; // ebx
  unsigned int v28; // eax
  __int64 v29; // rdx
  NTSTATUS v30; // eax
  void *SyncEvent; // rbx
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  void *v37; // rcx
  int v38; // eax
  unsigned __int16 *String; // rax
  int PrimaryTerminal; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v42[4]; // [rsp+34h] [rbp-F4h] BYREF
  int v43; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v44[4]; // [rsp+3Ch] [rbp-ECh] BYREF
  unsigned int v45; // [rsp+40h] [rbp-E8h] BYREF
  _SHUTDOWN_ACTION v46; // [rsp+44h] [rbp-E4h] BYREF
  int v47; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int v48; // [rsp+4Ch] [rbp-DCh] BYREF
  int v49; // [rsp+50h] [rbp-D8h]
  int v50; // [rsp+54h] [rbp-D4h] BYREF
  LPCWSTR lpCaption; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int16 *v52; // [rsp+60h] [rbp-C8h] BYREF
  DWORD lpcbData; // [rsp+68h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v55; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v56; // [rsp+74h] [rbp-B4h] BYREF
  unsigned int v57; // [rsp+78h] [rbp-B0h] BYREF
  int v58; // [rsp+7Ch] [rbp-ACh]
  HKEY hKey; // [rsp+80h] [rbp-A8h] BYREF
  BYTE v60[4]; // [rsp+88h] [rbp-A0h] BYREF
  int v61; // [rsp+8Ch] [rbp-9Ch]
  int v62; // [rsp+90h] [rbp-98h] BYREF
  int v63; // [rsp+94h] [rbp-94h]
  DWORD cbData; // [rsp+98h] [rbp-90h] BYREF
  unsigned int v65; // [rsp+9Ch] [rbp-8Ch] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp-88h] BYREF
  int ProcessInformation; // [rsp+A8h] [rbp-80h] BYREF
  int SystemInformation; // [rsp+ACh] [rbp-7Ch] BYREF
  DWORD Type; // [rsp+B0h] [rbp-78h] BYREF
  HKEY v70; // [rsp+B8h] [rbp-70h] BYREF
  int v71; // [rsp+C0h] [rbp-68h]
  int v75; // [rsp+D0h] [rbp-58h]
  _QWORD Recipient[2]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v80[16]; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v81; // [rsp+100h] [rbp-28h]
  HDESK v82; // [rsp+108h] [rbp-20h]

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v45 = 1;
  v43 = 0;
  v4 = 1;
  v58 = 1;
  v46 = ShutdownReboot;
  v49 = 3;
  v47 = 0;
  v5 = 1;
  v61 = 1;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  Timer::Timer((Timer *)v80, 1);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  WluiInitialize();
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  WPP_INIT_CONTROL_ARRAY(&WPP_MAIN_CB);
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  WppInitUm(L"Microsoft\\UMStartup");
  g_WinlogonStage = 2;
  TraceLoggingRegister((TraceLoggingHProvider)&hProvider);
  TraceLoggingRegister((TraceLoggingHProvider)&dword_1400B26C8);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v6 = 4;
    else
      v6 = 0;
    WppStart(1u, v6);
  }
  WLEventRegister(&MS_Winlogon_Provider);
  McGenEventRegister(
    &Microsoft_Windows_Shell_Core_Provider,
    McGenControlCallbackV2,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  WLEventOptIn();
  LessPrivilegedToken = UmsHlprInit();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_269;
    }
    v19 = 10LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 3;
  LessPrivilegedToken = WlNotificationClientInit();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_269;
    }
    v19 = 11LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, LastError);
      v18 = WPP_GLOBAL_Control;
    }
    LessPrivilegedToken = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_269;
  }
  g_WinlogonStage = 5;
  v8 = JobManagerInitialize();
  PrimaryTerminal = v8;
  if ( v8 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, v8);
      v18 = WPP_GLOBAL_Control;
    }
    LessPrivilegedToken = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_269;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  LessPrivilegedToken = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_269;
    }
    v19 = 14LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400B7DE0 + 43) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    if ( !(unsigned int)CanRunSetup() || (v21 = (unsigned int)IsThisSetup() == 0, v22 = 1, v21) )
      v22 = 0;
    g_fRunSetup = v22;
    v23 = IsMiniNTMode();
    g_fWinPEMode = v23;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v24 = "TRUE";
      v25 = "TRUE";
      if ( !v23 )
        v25 = "FALSE";
      v26 = "TRUE";
      if ( !g_fRunSetup )
        v26 = "FALSE";
      if ( !g_fExecuteSetup )
        v24 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        (unsigned int)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        (_DWORD)v24,
        (__int64)v26,
        (__int64)v25);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers(WlpPeriodicBreak);
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  CMachine::GetName(qword_1400B7DD8, 0LL, 0LL);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  LessPrivilegedToken = AsyncLogoffSupportInit();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
      LessPrivilegedToken);
LABEL_71:
    LessPrivilegedToken = PrimaryTerminal;
    goto LABEL_62;
  }
  LessPrivilegedToken = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 19LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v10 = qword_1400B7DE0;
    if ( *((_DWORD *)qword_1400B7DE0 + 43) )
    {
      lpcbData = 4;
      phkResult = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &phkResult);
      if ( phkResult )
      {
        v27 = RegQueryValueExW(phkResult, L"NumberOfInitialSessions", 0LL, &Type, v60, &lpcbData);
        RegCloseKey(phkResult);
        if ( !v27 && Type == 4 && lpcbData == 4 )
        {
          if ( *(_DWORD *)v60 == 1 )
            v5 = 0;
          v61 = v5;
        }
      }
      v10 = qword_1400B7DE0;
    }
    v75 = *((_DWORD *)v10 + 43);
    if ( !v75 || (v11 = 1, !v5) )
      v11 = 0;
    v81 = xGlobalContext + 196LL;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v10, (struct _LUID *)(xGlobalContext + 196LL), v11);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    LessPrivilegedToken = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_269;
      }
      v19 = 20LL;
      goto LABEL_69;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
    UpdatePerUserSystemParameters(0LL);
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
  }
  g_WinlogonStage = 14;
  v12 = qword_1400B7DE0;
  if ( *((_DWORD *)qword_1400B7DE0 + 43) )
  {
    v28 = WinLogonBootShell(0);
    PrimaryTerminal = v28;
    if ( v28 )
    {
      v42[0] = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, v28);
      }
      LOBYTE(v29) = 1;
      MyRtlAdjustPrivilege(19LL, v29, 0LL, v42);
      v30 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v30 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
          (unsigned int)v30);
      }
      MyRtlAdjustPrivilege(19LL, v42[0], 0LL, v42);
      v43 = 1;
      goto LABEL_71;
    }
    v12 = qword_1400B7DE0;
  }
  if ( *((_DWORD *)v12 + 43) )
  {
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        LessPrivilegedToken = GetLastError();
        PrimaryTerminal = LessPrivilegedToken;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_269;
        }
        v19 = 24LL;
        goto LABEL_69;
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
    }
    g_WinlogonStage = 15;
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent()
    && (unsigned int)CSession::IsDwmRequiredInSession(qword_1400B7DE0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v62 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        (unsigned int)SessionProcess);
    }
    v44[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v44, &v62);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v82 = (HDESK)*((_QWORD *)qword_1400B7DE0 + 15);
    SetupCreateSplashScreen(v82);
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  v71 = *((_DWORD *)qword_1400B7DE0 + 37);
  if ( v71 != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  LessPrivilegedToken = InitializeCustomThreadPool();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 28LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    SyncEvent = (void *)CreateSyncEvent();
    LessPrivilegedToken = GetLastError();
    PrimaryTerminal = LessPrivilegedToken;
    if ( SyncEvent )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          30LL,
          &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
          LessPrivilegedToken);
      }
      LessPrivilegedToken = WaitForSingleObjectEx(SyncEvent, 0xFFFFFFFF, 1);
      PrimaryTerminal = LessPrivilegedToken;
      if ( !LessPrivilegedToken )
      {
        CloseHandle(SyncEvent);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          CSession::SwitchDesktop((__int64)qword_1400B7DE0, 2u, 0LL, 0, 0);
        LessPrivilegedToken = WinLogonSetup(&v43, &v47, &v46);
        PrimaryTerminal = LessPrivilegedToken;
        if ( LessPrivilegedToken )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              32LL,
              &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
              LessPrivilegedToken);
            LessPrivilegedToken = PrimaryTerminal;
            v18 = WPP_GLOBAL_Control;
          }
          v43 = 1;
          v4 = 0;
          v58 = 0;
          goto LABEL_269;
        }
        if ( !v43 || v47 )
        {
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          SetupDestroySplashScreen();
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          {
            if ( v47 || !IsOOBETransitionUXVisible() )
              CSession::SwitchDesktop((__int64)qword_1400B7DE0, 0, 0LL, 0, 0);
          }
        }
        if ( v43 == 1 )
        {
          if ( !v47 )
          {
            LessPrivilegedToken = ShutdownWindowsWorker(v46, 0, &v45);
            PrimaryTerminal = LessPrivilegedToken;
            goto LABEL_62;
          }
        }
        else
        {
          CMachine::GetName(qword_1400B7DD8, 0LL, 0LL);
        }
        goto LABEL_41;
      }
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
LABEL_180:
        v43 = 1;
        goto LABEL_269;
      }
      v32 = 31LL;
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_180;
      }
      v32 = 29LL;
    }
    WPP_SF_d(*((_QWORD *)v18 + 2), v32, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, LessPrivilegedToken);
    LessPrivilegedToken = PrimaryTerminal;
    v18 = WPP_GLOBAL_Control;
    goto LABEL_180;
  }
LABEL_41:
  if ( !*(_DWORD *)(xGlobalContext + 192LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_1400B7DE0 + 43) )
    {
      if ( !IsUserOOBELanguageChoicePending() )
      {
        v33 = RtlpVerifyAndCommitUILanguageSettings(0LL);
        v63 = v33;
        if ( v33 < 0 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              33LL,
              &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
              (unsigned int)v33);
            v18 = WPP_GLOBAL_Control;
          }
          LessPrivilegedToken = 1036;
          PrimaryTerminal = 1036;
          v46 = ShutdownPowerOff;
          v49 = 0;
          goto LABEL_180;
        }
      }
    }
  }
  g_WinlogonStage = 18;
  v14 = RemoveTokenPrivileges();
  v63 = v14;
  if ( v14 < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        (unsigned int)v14);
      v18 = WPP_GLOBAL_Control;
    }
    LessPrivilegedToken = 1025;
    PrimaryTerminal = 1025;
    goto LABEL_269;
  }
  g_WinlogonStage = 19;
  LessPrivilegedToken = CGlobalStore::CreateLessPrivilegedToken(xGlobalContext);
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 35LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 20;
  v15 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v15;
  if ( v15
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, v15);
  }
  g_WinlogonStage = 21;
  WLEventWrite(&WLEvt_StartLogonUI_Start);
  PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WLEventWrite(&WLEvt_StartLogonUI_Stop);
  LessPrivilegedToken = PrimaryTerminal;
  if ( PrimaryTerminal )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 37LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 22;
  if ( v43 && v47 )
  {
    LessPrivilegedToken = ShutdownWindowsWorker(v46, v47, &v45);
    PrimaryTerminal = LessPrivilegedToken;
    goto LABEL_62;
  }
  LessPrivilegedToken = WlStateMachineInitialize();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_269;
    }
    v19 = 38LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 23;
  LessPrivilegedToken = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 39LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 24;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    started = StartLoadingFonts();
    PrimaryTerminal = started;
    if ( started
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, started);
    }
  }
  g_WinlogonStage = 25;
  LessPrivilegedToken = ToInitialize();
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_269;
    }
    v19 = 42LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 26;
  Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
  Recipient[1] = 0LL;
  LessPrivilegedToken = PowerSettingRegisterNotification(
                          &GUID_LOCK_CONSOLE_ON_WAKE,
                          2u,
                          Recipient,
                          &g_hPowerNotification);
  PrimaryTerminal = LessPrivilegedToken;
  if ( LessPrivilegedToken )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_269;
    }
    v19 = 43LL;
    goto LABEL_69;
  }
  g_WinlogonStage = 27;
  *(_DWORD *)Data = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Bu,
          &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"AnimationAfterUserOOBE", 0LL, 0LL, Data, &cbData);
    RegDeleteValueW(hKey, L"AnimationAfterUserOOBE");
    RegCloseKey(hKey);
  }
  if ( *(_DWORD *)Data == 1 )
  {
    v55 = 0;
    CMachine::RegQueryDWORD(
      qword_1400B7DD8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"SkipNextFirstLogonAnimation",
      0,
      (BYTE *)&v55);
    v56 = 0;
    CMachine::RegQueryDWORD(
      qword_1400B7DD8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v56);
    v57 = 1;
    CMachine::RegQueryDWORD(
      qword_1400B7DD8,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v57);
    if ( v55 )
    {
      v70 = 0LL;
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
              0,
              0x2001Bu,
              &v70) )
      {
        RegDeleteValueW(v70, L"SkipNextFirstLogonAnimation");
        RegCloseKey(v70);
      }
    }
    else if ( v56 && v57 )
    {
      v34 = WluiInformLogonUI(v55 + 5, 0, 0);
      PrimaryTerminal = v34;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          44LL,
          &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
          5LL,
          0,
          v34);
      }
      g_fLaunchedFirstLogonAnimation = 1;
    }
  }
  WLEventWrite(&WLEvt_RunStateMachine_Start);
  Timer::Stop((Timer *)v80);
  v17 = Timer::ElapsedULONG((Timer *)v80);
  WinSqmSetDWORD(0LL, 6405LL, v17);
  PrimaryTerminal = WlStateMachineRun((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, &v45);
  WLEventWrite(&WLEvt_RunStateMachine_Stop);
  LessPrivilegedToken = PrimaryTerminal;
  if ( !PrimaryTerminal )
  {
    g_WinlogonStage = 28;
LABEL_62:
    v18 = WPP_GLOBAL_Control;
    goto LABEL_269;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v19 = 45LL;
LABEL_69:
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, LessPrivilegedToken);
    goto LABEL_71;
  }
LABEL_269:
  if ( LessPrivilegedToken )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 0xC0000FA5, 4u, &PrimaryTerminal, 0);
      LessPrivilegedToken = PrimaryTerminal;
      v18 = WPP_GLOBAL_Control;
    }
    if ( LessPrivilegedToken && g_WinlogonStage >= 0xE )
    {
      if ( (unsigned int)CSession::IsBoundToConsole(qword_1400B7DE0) && v4 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          lpCaption = (LPCWSTR)AllocAndLoadString(0x7E3u, 0LL);
          String = AllocAndLoadString(0x7E2u, 0LL);
          v52 = String;
          if ( String )
          {
            MessageBoxW(0LL, (LPCWSTR)String, lpCaption, 0x10u);
            String = v52;
          }
          if ( lpCaption )
          {
            UHHeapFree(&lpCaption);
            String = v52;
          }
          if ( String )
            UHHeapFree(&v52);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v65, 0LL);
        }
      }
      v18 = WPP_GLOBAL_Control;
    }
  }
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 1) != 0 && *((_BYTE *)v18 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v18 + 2), 46LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
  RecordLastLogoffEndTime();
  if ( v45 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400B7DE0 )
  {
    CSession::UnlockWindowStation(qword_1400B7DE0);
    CSession::LockWindowStation(qword_1400B7DE0);
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v35 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v35 = g_WinlogonStage;
  }
  if ( v35 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v35 = g_WinlogonStage;
  }
  if ( v35 >= 0x11 )
    CleanupCustomThreadPool();
  WlUninitializeEasLib();
  if ( g_WinlogonStage >= 0x15 )
  {
    v36 = WlAccessibilityOnShutdown((CSession **)&xGlobalContext);
    PrimaryTerminal = v36;
    if ( v36 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, v36);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 )
    WlStateMachineCleanUp();
  v37 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v37 )
    UnregisterWaitEx(v37, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v43 == 1 )
  {
    v48 = 0;
    ShutdownActionToFlags((unsigned int)v46, 0LL, &v48, 0LL);
    PrimaryTerminal = InternalInitiateShutdown(0, v48, v49 | 0x80020000, 0LL, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v45 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      TraceLoggingUnregister((TraceLoggingHProvider)&hProvider);
      TraceLoggingUnregister((TraceLoggingHProvider)&dword_1400B26C8);
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, 0) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x16 )
    WluiShutdown(1LL);
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  SetupDestroySplashScreen();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    v38 = DwmpTerminateSessionProcess(0LL);
    v50 = v38;
    if ( v38 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48LL,
        &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        (unsigned int)v38);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v50);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  TerminateUmfdHost(0);
  WluiDestroy();
  WLEventUnregister();
  McGenEventUnregister(&Microsoft_Windows_Shell_Core_Provider_Context);
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    TraceLoggingUnregister((TraceLoggingHProvider)&hProvider);
    TraceLoggingUnregister((TraceLoggingHProvider)&dword_1400B26C8);
  }
  return PrimaryTerminal;
}
