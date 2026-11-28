/*
 * XREFs of ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x180023BB4
 * Callers:
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x180023AE0 (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180164D00 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<BroadcastDVRTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805ACE80;
    qword_1805ACE80[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805ACE98 = (struct _TlgProvider_t *)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805ACE80, qword_1805ACE98);
    InitOnceComplete(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, qword_1805ACE80);
  }
  return v5;
}
