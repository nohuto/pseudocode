/*
 * XREFs of ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x1803A1400
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803A1FC8 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18039CC88 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x18039DC14 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x1803A1C50 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 */

void __fastcall MTCUITelemetry::MTCUIDisappeared<>(char a1)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( MTCUITelemetry::IsEnabled(a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v1 = &`MTCUITelemetry::Instance'::`2'::wrapper;
        Context = qword_18055AD38;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AD38);
        qword_18055AD38[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
        v2 = 0;
        wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((__int64)&v1);
      }
    }
    MTCUITelemetry::MTCUIDisappeared_((MTCUITelemetry *)Context);
  }
}
