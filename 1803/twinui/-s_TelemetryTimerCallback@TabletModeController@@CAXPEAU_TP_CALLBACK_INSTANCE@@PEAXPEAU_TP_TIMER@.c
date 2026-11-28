/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803721B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180370D70 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_TIMER a3)
{
  unsigned int *v3; // rbx
  unsigned int v5; // r10d

  v3 = a2 + 141;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 141));
  v5 = a2[46];
  v3[2] = v3[3];
  v3[3] = v5 == 1;
  v3[4] = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    v3,
    v3 + 1,
    v3 + 2,
    v3 + 3,
    v3 + 4);
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
