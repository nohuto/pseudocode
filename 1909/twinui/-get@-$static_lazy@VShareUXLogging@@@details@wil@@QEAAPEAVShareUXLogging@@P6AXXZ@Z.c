/*
 * XREFs of ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x180218CB4
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x180216850 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<ShareUXLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`ShareUXLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = qword_1805D57B8;
    qword_1805D57B8[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805D57D0 = (struct _TlgProvider_t *)&`ShareUXLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D57B8, qword_1805D57D0);
    InitOnceComplete(&`ShareUXLogging::Instance'::`2'::wrapper, 0, qword_1805D57B8);
  }
  return v5;
}
