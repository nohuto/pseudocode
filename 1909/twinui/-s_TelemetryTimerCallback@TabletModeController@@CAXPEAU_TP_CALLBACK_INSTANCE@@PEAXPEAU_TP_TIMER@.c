/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800182C4 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800182E8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18008C260 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AE01C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_TIMER a3)
{
  unsigned int *v3; // rbx
  BOOL v5; // eax
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = a2 + 141;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 141));
  a2[143] = a2[144];
  v5 = a2[46] == 1;
  a2[145] = -1;
  a2[144] = v5;
  if ( TabletModeControllerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v8,
      lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(v9, *v3, v3[1], v3[2]);
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
