/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180010310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180028F78 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18004E0CC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18004E0F0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18004E3D4 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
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
