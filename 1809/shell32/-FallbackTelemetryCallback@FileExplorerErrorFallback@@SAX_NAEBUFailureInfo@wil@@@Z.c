/*
 * XREFs of ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x1800B06F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerErrorFallback::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5) && v6 )
  {
    v5 = qword_18067B7B0;
    qword_18067B7B0[0] = &Shell32Logging::`vftable';
    qword_18067B7C8 = (struct _TlgProvider_t *)&`FileExplorerErrorFallback::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f16de3165a94398537a25b296f4dba2f_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B7B0, qword_18067B7C8);
    InitOnceComplete(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, qword_18067B7B0);
  }
  LOBYTE(v4) = a1;
  (*(void (__fastcall **)(_QWORD *, __int64, const struct wil::FailureInfo *))(*v5 + 16LL))(v5, v4, a2);
}
