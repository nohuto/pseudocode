/*
 * XREFs of ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z @ 0x1800DC79C
 * Callers:
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x1800D847C (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DB054 (-Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800DB25C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`AccessibilitySettingsTraceLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18036EB30;
    qword_18036EB30[0] = &VoiceDownloadTraceLogging::`vftable';
    qword_18036EB48 = (struct _TlgProvider_t *)&`AccessibilitySettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18036EB30, qword_18036EB48, v3);
    InitOnceComplete(&`AccessibilitySettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_18036EB30);
  }
  return v6;
}
