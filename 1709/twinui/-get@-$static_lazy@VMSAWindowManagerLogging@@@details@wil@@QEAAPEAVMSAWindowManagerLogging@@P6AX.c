/*
 * XREFs of ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x1800A36B8
 * Callers:
 *     ??1?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A32D4 (--1-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A33AC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A349C (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1800A3540 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ??$?0$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800A35F8 (--$-0$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ?NotifyFailure@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802E4FA0 (-NotifyFailure@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1802E56CC (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1802E57A0 (-StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

MSAWindowManagerLogging *__fastcall wil::details::static_lazy<MSAWindowManagerLogging>::get(
        wil::details::static_lazy<MSAWindowManagerLogging> *this,
        void (__fastcall *cleanupFunc)())
{
  void *v4; // r8
  wil::details::static_lazy<MSAWindowManagerLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180636708;
    stru_180636708.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636720 = (_TlgProvider_t *)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180636708, qword_180636720, v4);
    InitOnceComplete(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, &stru_180636708);
  }
  return (MSAWindowManagerLogging *)pVoid;
}
