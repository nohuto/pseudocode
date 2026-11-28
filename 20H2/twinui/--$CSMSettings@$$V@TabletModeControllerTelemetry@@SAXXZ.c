/*
 * XREFs of ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SAXXZ @ 0x1800C94AC
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009AD90 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180056534 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800566A0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1800CA0E4 (-CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 */

void __fastcall TabletModeControllerTelemetry::CSMSettings<>(__int64 a1)
{
  __int64 v1; // rcx
  TabletModeControllerTelemetry *v2; // rcx

  if ( TabletModeControllerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v1,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::CSMSettings_(v2);
  }
}
