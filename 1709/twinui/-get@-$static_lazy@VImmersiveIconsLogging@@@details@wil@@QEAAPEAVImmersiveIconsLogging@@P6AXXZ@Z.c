/*
 * XREFs of ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QEAAPEAVImmersiveIconsLogging@@P6AXXZ@Z @ 0x18047A280
 * Callers:
 *     ??1?$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180477B44 (--1-$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?NotifyFailure@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1804795A0 (-NotifyFailure@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ReportStopActivity@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180479A2C (-ReportStopActivity@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x180479D78 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180479EB8 (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ @ 0x180479FC0 (-StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

ImmersiveIconsLogging *__fastcall wil::details::static_lazy<ImmersiveIconsLogging>::get(
        wil::details::static_lazy<ImmersiveIconsLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  void *v3; // r8
  wil::details::static_lazy<ImmersiveIconsLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_1806362B0;
    stru_1806362B0.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1806362C8 = (_TlgProvider_t *)&`ImmersiveIconsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1806362B0, qword_1806362C8, v3);
    InitOnceComplete(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 0, &stru_1806362B0);
  }
  return (ImmersiveIconsLogging *)pVoid;
}
