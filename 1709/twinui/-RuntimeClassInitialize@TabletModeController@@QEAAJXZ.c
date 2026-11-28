/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AFE70 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180073A1C (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180073A7C (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180073BC8 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x180074440 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z @ 0x1800744E0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800A2EAC (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x1800A9BC4 (--$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeCon.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800AB35C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800B731C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  HRESULT LastError; // edi
  _TABLETMODESTATE *p_m_mode; // r14
  bool v4; // di
  HRESULT v5; // eax
  HRESULT (__fastcall *GetShellModePreference)(ITabletModeController *, SHELLMODE_PREFERENCE *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *v7; // rcx
  int v8; // edi
  int BOOLWithREGSAM; // eax
  bool v10; // al
  bool m_tabletModeAvailable; // cl
  _TMCTRIGGER m_cachedModeTrigger; // edx
  _TABLETMODESTATE v13; // ecx
  HRESULT (__fastcall *GetShellModeTriggerConfig)(ITabletModeController *, SHELLMODE_TRIGGER_CONFIG *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *v15; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v18; // edx
  unsigned int v19; // edx
  bool checkPreference[4]; // [rsp+30h] [rbp-40h] BYREF
  SHELLMODE_TRIGGER_CONFIG triggerConfig; // [rsp+34h] [rbp-3Ch] BYREF
  int previous; // [rsp+38h] [rbp-38h] BYREF
  HANDLE preference; // [rsp+40h] [rbp-30h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  LastError = CImmersiveShellComponent::RegisterServiceInformation(
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
                (__int64)&prgServices,
                1uLL);
  if ( LastError < 0 )
  {
    v18 = 36;
    goto LABEL_27;
  }
  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &preference) )
  {
    v19 = 417;
LABEL_30:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v19,
                  "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp");
LABEL_32:
    if ( LastError >= 0 )
      goto LABEL_5;
    v18 = 37;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      LastError);
    return (unsigned int)LastError;
  }
  WaitForSingleObject(preference, 0xFFFFFFFF);
  if ( !GetExitCodeThread(preference, (LPDWORD)&triggerConfig) )
  {
    v19 = 420;
    goto LABEL_30;
  }
  CloseHandle(preference);
  LastError = triggerConfig;
  if ( triggerConfig < STC_FIRST )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1A6u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      triggerConfig);
    goto LABEL_32;
  }
LABEL_5:
  p_m_mode = &this->m_mode;
  v4 = 1;
  checkPreference[0] = 1;
  if ( TabletModeHelpers::QueryTabletMode(&this->m_mode) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, checkPreference, 0LL);
    v4 = checkPreference[0];
  }
  v5 = TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x32u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v5);
  if ( v4 )
  {
    GetShellModePreference = this->GetShellModePreference;
    v7 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>;
    if ( (char *)GetShellModePreference == (char *)TabletModeController::GetShellModePreference )
      TabletModeController::GetShellModePreference((TabletModeController *)v7, (SHELLMODE_PREFERENCE *)&preference);
    else
      GetShellModePreference(v7, (SHELLMODE_PREFERENCE *)&preference);
    v8 = 0;
    previous = 0;
    v10 = 1;
    if ( (_DWORD)preference )
    {
      if ( (_DWORD)preference != 2
        || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                               (HKEY__ *)0xFFFFFFFF80000001LL,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                               L"TabletMode",
                               0,
                               &previous),
            v8 = previous,
            BOOLWithREGSAM < 0)
        || !previous )
      {
        v10 = 0;
      }
    }
    m_tabletModeAvailable = this->m_tabletModeAvailable;
    if ( m_tabletModeAvailable && v10 )
    {
      *p_m_mode = TABLETMODESTATE_TABLETMODE;
    }
    else
    {
      *p_m_mode = TABLETMODESTATE_DESKTOPMODE;
      if ( v10 && !m_tabletModeAvailable )
        this->m_cachedModeTrigger = FORCED;
    }
    TabletModeController::HandleSwitchModeTelemetry(
      this,
      *p_m_mode,
      (_TMCTRIGGER)(8 - (this->m_cachedModeTrigger != FORCED)));
    m_cachedModeTrigger = this->m_cachedModeTrigger;
    v13 = *p_m_mode;
    this->m_TelemetryStateHelper._tmPreviousState = this->m_TelemetryStateHelper._tmCurrentState;
    this->m_TelemetryStateHelper._tmCurrentState = v13 == TABLETMODESTATE_TABLETMODE;
    this->m_TelemetryStateHelper._tmcTrigger = 8 - (m_cachedModeTrigger != FORCED);
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      &this->m_TelemetryStateHelper._csmPreviousState,
      &this->m_TelemetryStateHelper._csmCurrentState,
      &this->m_TelemetryStateHelper._tmPreviousState,
      &this->m_TelemetryStateHelper._tmCurrentState,
      &this->m_TelemetryStateHelper._tmcTrigger);
    GetShellModeTriggerConfig = this->GetShellModeTriggerConfig;
    v15 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>;
    if ( (char *)GetShellModeTriggerConfig == (char *)TabletModeController::GetShellModeTriggerConfig )
      TabletModeController::GetShellModeTriggerConfig((TabletModeController *)v15, &triggerConfig);
    else
      GetShellModeTriggerConfig(v15, &triggerConfig);
    checkPreference[0] = v8 != 0;
    TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
      (SHELLMODE_PREFERENCE *)&preference,
      &triggerConfig,
      checkPreference);
    TabletModeController::PublishWnfStateData(*p_m_mode);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    this->m_telemetryTimer = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0LL;
}
