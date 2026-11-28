/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180050CF0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180050BD0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180050F50 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(bool a1, const struct wil::FailureInfo *a2)
{
  void (*v4)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rax
  void (*v5)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rdx
  wil::TraceLoggingProvider *v6; // [rsp+20h] [rbp-28h] BYREF
  BOOL v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v6 = (wil::TraceLoggingProvider *)&qword_1805FC868;
    qword_1805FC868 = &Shell32Logging::`vftable';
    qword_1805FC880 = (struct _TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805FC868, qword_1805FC880);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &qword_1805FC868);
  }
  v5 = wil::TraceLoggingProvider::OnErrorReported;
  v4 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)v6 + 16LL);
  LOBYTE(v5) = a1;
  if ( v4 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported(v6, a1, a2);
  else
    ((void (__fastcall *)(wil::TraceLoggingProvider *, void (*)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *), const struct wil::FailureInfo *))v4)(
      v6,
      v5,
      a2);
}
