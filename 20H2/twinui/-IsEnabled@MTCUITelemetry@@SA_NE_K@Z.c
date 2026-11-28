/*
 * XREFs of ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1803D0124
 * Callers:
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1803CE9C4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803D0B54 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x1803D3E50 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1803D3EAC (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803D4C24 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x1803D2A98 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

char __fastcall MTCUITelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(
                                      a1,
                                      _lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
