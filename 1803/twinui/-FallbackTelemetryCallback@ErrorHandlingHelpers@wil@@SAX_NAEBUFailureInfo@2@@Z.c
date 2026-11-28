/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180020820
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180020AC0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180020120 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  void (__fastcall *v4)(TraceLoggingHProvider *, char, const struct wil::FailureInfo *); // rax
  void (__fastcall *v5)(TraceLoggingHProvider *, char, const struct wil::FailureInfo *); // rdx
  void *v6; // r8
  BOOL v7; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v8) && v7 )
  {
    v8 = (wil::TraceLoggingProvider *)qword_18055ADF0;
    qword_18055ADF0[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055AE08 = (struct _TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055ADF0, qword_18055AE08, v6);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_18055ADF0);
  }
  v5 = wil::TraceLoggingProvider::OnErrorReported;
  v4 = *(void (__fastcall **)(TraceLoggingHProvider *, char, const struct wil::FailureInfo *))(*(_QWORD *)v8 + 16LL);
  LOBYTE(v5) = a1;
  if ( v4 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported((TraceLoggingHProvider *)v8, a1, a2);
  else
    v4((TraceLoggingHProvider *)v8, (char)v5, a2);
}
