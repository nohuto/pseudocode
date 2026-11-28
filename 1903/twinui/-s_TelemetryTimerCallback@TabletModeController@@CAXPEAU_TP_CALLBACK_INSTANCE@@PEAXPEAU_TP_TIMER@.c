/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800486DC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18006778C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800677B0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AC13C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        TabletModeController *context,
        _TP_TIMER *a3)
{
  TabletModeStateHelper *p_m_TelemetryStateHelper; // rbx
  BOOL v5; // eax
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  wil::details::static_lazy<TabletModeControllerTelemetry> *v8; // rcx
  TabletModeControllerTelemetry *v9; // rcx

  p_m_TelemetryStateHelper = &context->m_TelemetryStateHelper;
  TabletModeStateHelper::SetCSMState(&context->m_TelemetryStateHelper);
  context->m_TelemetryStateHelper._tmPreviousState = context->m_TelemetryStateHelper._tmCurrentState;
  v5 = context->m_mode == TABLETMODESTATE_TABLETMODE;
  context->m_TelemetryStateHelper._tmcTrigger = NONE;
  context->m_TelemetryStateHelper._tmCurrentState = v5;
  if ( TabletModeControllerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v8,
      (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v9,
      p_m_TelemetryStateHelper->_csmPreviousState,
      p_m_TelemetryStateHelper->_csmCurrentState,
      p_m_TelemetryStateHelper->_tmPreviousState,
      p_m_TelemetryStateHelper->_tmCurrentState,
      p_m_TelemetryStateHelper->_tmcTrigger);
  }
  TabletModeController::UpdateAbsoluteTimer(context);
}
