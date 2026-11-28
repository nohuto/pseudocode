/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800316A4 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x1800319BC (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180031A30 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180031A70 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x180031AD0 (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180053244 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800532E0 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180063418 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18006778C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800677B0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AC13C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800AC8C8 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  HRESULT v2; // edi
  _TABLETMODESTATE *p_m_mode; // rsi
  bool v4; // di
  HRESULT v5; // eax
  int v6; // edi
  int BOOLWithREGSAM; // eax
  bool v8; // al
  bool m_tabletModeAvailable; // cl
  _TABLETMODESTATE v10; // edx
  _TMCTRIGGER m_cachedModeTrigger; // edx
  _TABLETMODESTATE v12; // ecx
  unsigned __int64 v13; // rdx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v14; // rcx
  TabletModeControllerTelemetry *v15; // rcx
  bool v16; // di
  unsigned __int64 v17; // rdx
  unsigned __int8 v18; // cl
  wil::details::static_lazy<TabletModeControllerTelemetry> *v19; // rcx
  TabletModeControllerTelemetry *v20; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v23; // edx
  bool checkPreference; // [rsp+30h] [rbp-40h] BYREF
  int previous; // [rsp+34h] [rbp-3Ch] BYREF
  SHELLMODE_PREFERENCE preference; // [rsp+38h] [rbp-38h] BYREF
  SHELLMODE_TRIGGER_CONFIG triggerConfig; // [rsp+3Ch] [rbp-34h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &prgServices,
         1u);
  if ( v2 < 0 )
  {
    v23 = 38;
  }
  else
  {
    v2 = TabletModeToast_Initialize();
    if ( v2 < 0 )
    {
      v23 = 39;
    }
    else
    {
      p_m_mode = &this->m_mode;
      v4 = 1;
      checkPreference = 1;
      if ( TabletModeHelpers::QueryTabletMode(&this->m_mode) >= 0 )
      {
        CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &checkPreference, 0LL);
        v4 = checkPreference;
      }
      v5 = TabletModeController::InitializeModeTriggerCachedValue(this);
      if ( v5 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x35u,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v5);
      if ( !v4 )
        return 0LL;
      v2 = this->GetShellModePreference(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> >,
             &preference);
      if ( v2 >= 0 )
      {
        v6 = 0;
        previous = 0;
        v8 = 1;
        if ( preference )
        {
          if ( preference != SP_ENTER_PREVIOUS_MODE
            || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                                   (HKEY__ *)0xFFFFFFFF80000001LL,
                                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                                   L"TabletMode",
                                   0,
                                   &previous),
                v6 = previous,
                BOOLWithREGSAM < 0)
            || !previous )
          {
            v8 = 0;
          }
        }
        m_tabletModeAvailable = this->m_tabletModeAvailable;
        if ( m_tabletModeAvailable && v8 )
        {
          *p_m_mode = TABLETMODESTATE_TABLETMODE;
          v10 = TABLETMODESTATE_TABLETMODE;
        }
        else
        {
          *p_m_mode = TABLETMODESTATE_DESKTOPMODE;
          v10 = TABLETMODESTATE_DESKTOPMODE;
          if ( v8 && !m_tabletModeAvailable )
            this->m_cachedModeTrigger = FORCED;
        }
        TabletModeController::HandleSwitchModeTelemetry(
          this,
          v10,
          (_TMCTRIGGER)(8 - (this->m_cachedModeTrigger != FORCED)));
        m_cachedModeTrigger = this->m_cachedModeTrigger;
        v12 = *p_m_mode;
        this->m_TelemetryStateHelper._tmPreviousState = this->m_TelemetryStateHelper._tmCurrentState;
        this->m_TelemetryStateHelper._tmCurrentState = v12 == TABLETMODESTATE_TABLETMODE;
        v13 = (unsigned int)(5 - m_cachedModeTrigger);
        this->m_TelemetryStateHelper._tmcTrigger = 8 - ((_DWORD)v13 != 0);
        if ( TabletModeControllerTelemetry::IsEnabled(v12, v13) )
        {
          wil::details::static_lazy<TabletModeControllerTelemetry>::get(
            v14,
            (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
          TabletModeControllerTelemetry::TabletModeCSMEvent_(
            v15,
            this->m_TelemetryStateHelper._csmPreviousState,
            this->m_TelemetryStateHelper._csmCurrentState,
            this->m_TelemetryStateHelper._tmPreviousState,
            this->m_TelemetryStateHelper._tmCurrentState,
            this->m_TelemetryStateHelper._tmcTrigger);
        }
        this->GetShellModeTriggerConfig(
          &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> >,
          &triggerConfig);
        v16 = v6 != 0;
        if ( TabletModeControllerTelemetry::IsEnabled(v18, v17) )
        {
          wil::details::static_lazy<TabletModeControllerTelemetry>::get(
            v19,
            (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
          TabletModeControllerTelemetry::TabletModeSettings_(v20, preference, triggerConfig, v16);
        }
        TabletModeController::PublishWnfStateData(*p_m_mode);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)TabletModeController::s_TelemetryTimerCallback,
                            this,
                            0LL);
        this->m_telemetryTimer = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          TabletModeController::UpdateAbsoluteTimer(this);
        return 0LL;
      }
      v23 = 62;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v2);
  return (unsigned int)v2;
}
