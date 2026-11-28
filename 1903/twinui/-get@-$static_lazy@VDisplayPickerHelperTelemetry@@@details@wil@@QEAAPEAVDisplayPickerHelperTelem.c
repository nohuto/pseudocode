/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18043EF8C
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18043EC40 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18043EDBC (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18043EBD0 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
DisplayPickerHelperTelemetry *__fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
        wil::details::static_lazy<DisplayPickerHelperTelemetry> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<DisplayPickerHelperTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<DisplayPickerHelperTelemetry> *)&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7BD0;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7BD0);
    stru_1805D7BD0.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(&completer);
  }
  return (DisplayPickerHelperTelemetry *)pVoid;
}
