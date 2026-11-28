/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18040A784
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18040A464 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18040A5E0 (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800560A4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800B71B8 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18040A3F4 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 */

LPVOID __fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, &v7)
    && (_DWORD)v6 )
  {
    v4 = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    v7 = &qword_18059F308;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18059F308);
    qword_18059F308 = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
