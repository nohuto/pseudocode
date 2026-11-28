/*
 * XREFs of ?get@?$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18016D768
 * Callers:
 *     ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x180161524 (--$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z.c)
 *     ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x1801615DC (--$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEB.c)
 *     ?Provider@ImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801659DC (-Provider@ImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800BC630 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<ImeSettingsTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1803EA3E0;
    qword_1803EA3E0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803EA3F8 = (struct _TlgProvider_t *)&`ImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803EA3E0, qword_1803EA3F8, v3);
    InitOnceComplete(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1803EA3E0);
  }
  return v6;
}
