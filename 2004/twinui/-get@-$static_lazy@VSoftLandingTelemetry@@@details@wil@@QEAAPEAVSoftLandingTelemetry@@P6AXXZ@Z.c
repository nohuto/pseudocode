/*
 * XREFs of ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x180397F64
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18039052C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18005B824 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800B6A28 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803906FC (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::static_lazy<SoftLandingTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
    v7 = qword_18059E820;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18059E820);
    qword_18059E820[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
