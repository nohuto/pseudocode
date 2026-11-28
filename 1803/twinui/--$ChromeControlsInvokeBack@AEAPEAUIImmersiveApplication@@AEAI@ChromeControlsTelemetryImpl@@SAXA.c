/*
 * XREFs of ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x1803D538C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180123910 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x1803D5554 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x1803D5650 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack<IImmersiveApplication * &,unsigned int &>(
        struct IImmersiveApplication **a1,
        unsigned int *a2)
{
  ChromeControlsTelemetryImpl *v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( ChromeControlsTelemetryImpl::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v5 = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
        Context = qword_18055B3F0;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B3F0);
        qword_18055B3F0[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v5);
      }
    }
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v4, *a1, *a2);
  }
}
