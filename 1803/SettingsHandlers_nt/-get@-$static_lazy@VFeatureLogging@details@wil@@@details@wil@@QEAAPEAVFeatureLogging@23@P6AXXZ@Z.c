/*
 * XREFs of ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x1800B4E64
 * Callers:
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z @ 0x180029274 (-IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z.c)
 *     ?Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ @ 0x1800B1AE4 (-Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<wil::details::FeatureLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18046D0F0;
    qword_18046D0F0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_18046D108 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18046D0F0, qword_18046D108, v3);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18046D0F0);
  }
  return v6;
}
