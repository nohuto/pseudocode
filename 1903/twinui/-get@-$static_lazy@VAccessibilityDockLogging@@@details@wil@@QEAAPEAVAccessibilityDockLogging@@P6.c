/*
 * XREFs of ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x180116F94
 * Callers:
 *     ??1?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180114900 (--1-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?NotifyFailure@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180115410 (-NotifyFailure@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115A20 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115B20 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115C20 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115D20 (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180115E20 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180115F70 (-StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180116230 (-StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ @ 0x1801164F0 (-StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x1801167B0 (-StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801170A8 (-zInternalStart@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
AccessibilityDockLogging *__fastcall wil::details::static_lazy<AccessibilityDockLogging>::get(
        wil::details::static_lazy<AccessibilityDockLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<AccessibilityDockLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7560;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7560);
    stru_1805D7560.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D7578 = (_TlgProvider_t *)&`AccessibilityDockLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7560, qword_1805D7578);
    InitOnceComplete(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, &stru_1805D7560);
  }
  return (AccessibilityDockLogging *)pVoid;
}
