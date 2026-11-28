/*
 * XREFs of ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800C653C
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180017350 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008640C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009A640 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803BF890 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803C04A0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18005B9A4 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18005BB10 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800C7918 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  char result; // al
  __int64 v12; // rcx

  result = TabletModeControllerTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v12,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    return TabletModeControllerTelemetry::TabletModeCSMEvent_(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
