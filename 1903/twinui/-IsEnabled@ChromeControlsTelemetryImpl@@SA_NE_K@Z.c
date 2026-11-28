/*
 * XREFs of ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18043C3F8
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180197180 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18043C41C (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

char __fastcall ChromeControlsTelemetryImpl::IsEnabled(
        wil::details::static_lazy<ChromeControlsTelemetryImpl> *eventLevel,
        unsigned __int64 eventKeywords)
{
  ChromeControlsTelemetryImpl *v2; // rax

  v2 = wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
         eventLevel,
         lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0);
}
