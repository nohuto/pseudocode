/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180197180
 * Callers:
 *     <none>
 * Callees:
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18043C2F8 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18043C3F8 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18043C41C (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke(
        __int64 hr,
        unsigned __int64 a2)
{
  IImmersiveApplication *v2; // rdi
  unsigned int v3; // ebx
  wil::details::static_lazy<ChromeControlsTelemetryImpl> *v4; // rcx
  ChromeControlsTelemetryImpl *v5; // rcx

  v2 = *(IImmersiveApplication **)(hr + 48);
  v3 = a2;
  if ( ChromeControlsTelemetryImpl::IsEnabled(hr, a2) )
  {
    wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
      v4,
      lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, v2, v3);
  }
  return 0LL;
}
