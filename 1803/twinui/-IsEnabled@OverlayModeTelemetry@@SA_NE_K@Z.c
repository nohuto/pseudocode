/*
 * XREFs of ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x18012B2D0
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18012867C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ @ 0x18018D0EC (-Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ.c)
 */

char __fastcall OverlayModeTelemetry::IsEnabled(char a1)
{
  BOOL v2; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v3; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v2) = a1;
  v3 = 0LL;
  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &v2, (LPVOID *)&v3) && v2 )
  {
    v3 = (wil::TraceLoggingProvider *)qword_18055B070;
    qword_18055B070[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
    EnterpriseChrome::EnterpriseChromeTelemetry::Create((EnterpriseChrome::EnterpriseChromeTelemetry *)qword_18055B070);
    InitOnceComplete(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, qword_18055B070);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v3, 0);
}
