/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z @ 0x1803D5278
 * Callers:
 *     ??$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z @ 0x1803D2ECC (--$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z.c)
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D3140 (--1-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x1803D3194 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803D37D0 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D3FEC (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D40EC (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D41EC (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D42EC (-StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D43EC (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803D4740 (-StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803D4A00 (-StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803D4CC0 (-StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803D4F80 (-StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803D5440 (-zInternalStart@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(
         &`CoCreateInstanceAsSystemTaskServerLogging::Instance'::`2'::wrapper,
         0,
         &v5,
         (LPVOID *)&v4)
    && v5 )
  {
    v4 = qword_18067E878;
    qword_18067E878[0] = &HomegroupLogging::`vftable';
    qword_18067E890 = (struct _TlgProvider_t *)&`CoCreateInstanceAsSystemTaskServerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067E878, qword_18067E890);
    InitOnceComplete(&`CoCreateInstanceAsSystemTaskServerLogging::Instance'::`2'::wrapper, 0, qword_18067E878);
  }
  return v4;
}
