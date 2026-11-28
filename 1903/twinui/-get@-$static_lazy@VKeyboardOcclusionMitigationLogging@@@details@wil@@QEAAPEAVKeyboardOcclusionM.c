/*
 * XREFs of ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802A5E20
 * Callers:
 *     ??1?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802A4054 (--1-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?NotifyFailure@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802A4460 (-NotifyFailure@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1802A48C4 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_N333@Z @ 0x1802A4A20 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_.c)
 *     ?StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ @ 0x1802A51C0 (-StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
KeyboardOcclusionMitigationLogging *__fastcall wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
        wil::details::static_lazy<KeyboardOcclusionMitigationLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<KeyboardOcclusionMitigationLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(
         &`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&pending,
         &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D78E0;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D78E0);
    stru_1805D78E0.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D78F8 = (_TlgProvider_t *)&`KeyboardOcclusionMitigationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D78E0, qword_1805D78F8);
    InitOnceComplete(&`KeyboardOcclusionMitigationLogging::Instance'::`2'::wrapper, 0, &stru_1805D78E0);
  }
  return (KeyboardOcclusionMitigationLogging *)pVoid;
}
