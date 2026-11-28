/*
 * XREFs of ?get@?$static_lazy@VVoiceDownloadTraceLogging@@@details@wil@@QEAAPEAVVoiceDownloadTraceLogging@@P6AXXZ@Z @ 0x180056D60
 * Callers:
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18005653C (-Provider@VoiceDownloadTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x180019B38 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800DB8DC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<VoiceDownloadTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`VoiceDownloadTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_18036FC10;
    qword_18036FC10[0] = &VoiceDownloadTraceLogging::`vftable';
    qword_18036FC28 = (struct _TlgProvider_t *)&`VoiceDownloadTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18036FC10, qword_18036FC28);
    InitOnceComplete(&`VoiceDownloadTraceLogging::Instance'::`2'::wrapper, 0, qword_18036FC10);
  }
  return v5;
}
