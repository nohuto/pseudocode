/*
 * XREFs of ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x1803D5650
 * Callers:
 *     ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1803D52D4 (--$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Ch.c)
 *     ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x1803D538C (--$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

char __fastcall ChromeControlsTelemetryImpl::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5) && v4 )
  {
    v2 = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)qword_18055B3F0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B3F0);
    qword_18055B3F0[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
