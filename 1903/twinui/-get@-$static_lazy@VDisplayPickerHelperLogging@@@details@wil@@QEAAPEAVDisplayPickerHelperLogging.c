/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x18043EED0
 * Callers:
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18043EBD0 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18043EDE0 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
DisplayPickerHelperLogging *__fastcall wil::details::static_lazy<DisplayPickerHelperLogging>::get(
        wil::details::static_lazy<DisplayPickerHelperLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<DisplayPickerHelperLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7BA8;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7BA8);
    stru_1805D7BA8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D7BC0 = (_TlgProvider_t *)&`DisplayPickerHelperLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7BA8, qword_1805D7BC0);
    InitOnceComplete(&`DisplayPickerHelperLogging::Instance'::`2'::wrapper, 0, &stru_1805D7BA8);
  }
  return (DisplayPickerHelperLogging *)pVoid;
}
