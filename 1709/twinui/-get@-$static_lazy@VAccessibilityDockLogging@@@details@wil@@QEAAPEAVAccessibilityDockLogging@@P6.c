/*
 * XREFs of ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x1801672E0
 * Callers:
 *     ??1?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180165308 (--1-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?NotifyFailure@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180165AE0 (-NotifyFailure@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180166088 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180166154 (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180166220 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801662EC (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801663B8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x1801664E0 (-StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180166740 (-StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ @ 0x1801669A0 (-StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180166C00 (-StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801673C0 (-zInternalStart@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

AccessibilityDockLogging *__fastcall wil::details::static_lazy<AccessibilityDockLogging>::get(
        wil::details::static_lazy<AccessibilityDockLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  void *v3; // r8
  wil::details::static_lazy<AccessibilityDockLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_1806363E8;
    stru_1806363E8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636400 = (_TlgProvider_t *)&`AccessibilityDockLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1806363E8, qword_180636400, v3);
    InitOnceComplete(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, &stru_1806363E8);
  }
  return (AccessibilityDockLogging *)pVoid;
}
