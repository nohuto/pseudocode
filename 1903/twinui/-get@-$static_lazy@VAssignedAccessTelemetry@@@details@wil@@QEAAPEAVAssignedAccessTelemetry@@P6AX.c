/*
 * XREFs of ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x180032BA0
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800327E0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     ??1?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180032964 (--1-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?StopActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@MEAAXXZ @ 0x1800329A0 (-StopActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@.c)
 *     ?Stop@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180032A4C (-Stop@-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ @ 0x180032AE8 (-StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry.c)
 *     ?NotifyFailure@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180148A80 (-NotifyFailure@-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
AssignedAccessTelemetry *__fastcall wil::details::static_lazy<AssignedAccessTelemetry>::get(
        wil::details::static_lazy<AssignedAccessTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<AssignedAccessTelemetry> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`AssignedAccessTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7698;
    stru_1805D7698.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D76B0 = (_TlgProvider_t *)&`AssignedAccessTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7698, qword_1805D76B0);
    InitOnceComplete(&`AssignedAccessTelemetry::Instance'::`2'::wrapper, 0, &stru_1805D7698);
  }
  return (AssignedAccessTelemetry *)pVoid;
}
