/*
 * XREFs of ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x1802BDD28
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802BD7E4 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
TwinUISwitcherLogging *__fastcall wil::details::static_lazy<TwinUISwitcherLogging>::get(
        wil::details::static_lazy<TwinUISwitcherLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<TwinUISwitcherLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7930;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7930);
    stru_1805D7930.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D7948 = (_TlgProvider_t *)&`TwinUISwitcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7930, qword_1805D7948);
    InitOnceComplete(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, &stru_1805D7930);
  }
  return (TwinUISwitcherLogging *)pVoid;
}
