/*
 * XREFs of ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x180254A98
 * Callers:
 *     ??1?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180253320 (--1-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?NotifyFailure@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180253740 (-NotifyFailure@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180253EF4 (-StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180253FC0 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18025408C (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1802541C0 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180254420 (-StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180254B84 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<MSAWindowManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18055B278;
    qword_18055B278[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B290 = (struct _TlgProvider_t *)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B278, qword_18055B290, v3);
    InitOnceComplete(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, qword_18055B278);
  }
  return v6;
}
