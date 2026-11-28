/*
 * XREFs of ?get@?$static_lazy@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@@details@wil@@QEAAPEAVRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@P6AXXZ@Z @ 0x180086BB8
 * Callers:
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x180082CA8 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800DB25C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(
         &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v4,
         (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_180374570;
    qword_180374570[0] = &VoiceDownloadTraceLogging::`vftable';
    qword_180374588 = (struct _TlgProvider_t *)&`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180374570, qword_180374588);
    InitOnceComplete(
      &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
      0,
      qword_180374570);
  }
  return v5;
}
