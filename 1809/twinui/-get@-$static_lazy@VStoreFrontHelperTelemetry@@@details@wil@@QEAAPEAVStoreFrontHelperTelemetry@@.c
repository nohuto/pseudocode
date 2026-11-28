/*
 * XREFs of ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x18004DD68
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004E6B0 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<StoreFrontHelperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805AD220;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805AD220);
    qword_1805AD220[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805AD238 = (struct _TlgProvider_t *)&`StoreFrontHelperTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805AD220, qword_1805AD238);
    InitOnceComplete(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, qword_1805AD220);
  }
  return v5;
}
