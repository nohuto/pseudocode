/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18002F270
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  _BOOL8 v4; // rdx
  int v5; // [rsp+40h] [rbp+18h] BYREF
  wil::TraceLoggingProvider *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v6) && v5 )
  {
    v6 = &stru_1805D74C8;
    stru_1805D74C8.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D74E0 = (_TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_1805D74C8, qword_1805D74E0);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &stru_1805D74C8);
  }
  LOBYTE(v4) = alreadyReported;
  v6->OnErrorReported(v6, v4, failure);
}
