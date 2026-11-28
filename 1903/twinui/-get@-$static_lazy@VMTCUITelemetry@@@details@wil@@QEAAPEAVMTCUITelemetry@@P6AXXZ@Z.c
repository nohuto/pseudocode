/*
 * XREFs of ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378
 * Callers:
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18040231C (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x180407700 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18040775C (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180408374 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804027F0 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
MTCUITelemetry *__fastcall wil::details::static_lazy<MTCUITelemetry>::get(
        wil::details::static_lazy<MTCUITelemetry> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<MTCUITelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<MTCUITelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid) && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7410;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7410);
    stru_1805D7410.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&completer);
  }
  return (MTCUITelemetry *)pVoid;
}
