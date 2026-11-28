/*
 * XREFs of ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x180214DF4
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x1802128E0 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
ShareUXLogging *__fastcall wil::details::static_lazy<ShareUXLogging>::get(
        wil::details::static_lazy<ShareUXLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ShareUXLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`ShareUXLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid) && (_DWORD)pending )
  {
    pVoid = &stru_1805D77A8;
    stru_1805D77A8.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D77C0 = (_TlgProvider_t *)&`ShareUXLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D77A8, qword_1805D77C0);
    InitOnceComplete(&`ShareUXLogging::Instance'::`2'::wrapper, 0, &stru_1805D77A8);
  }
  return (ShareUXLogging *)pVoid;
}
