/*
 * XREFs of ?get@?$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLogging@@P6AXXZ@Z @ 0x180047A00
 * Callers:
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180045044 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<LanguagePackSettingsLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`LanguagePackSettingsLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, &v5) && (_DWORD)v4 )
  {
    v5 = &qword_18046D1C8;
    qword_18046D1C8 = &PersonalizeSettingsLogging::`vftable';
    qword_18046D1E0 = (struct _TlgProvider_t *)&`LanguagePackSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18046D1C8, qword_18046D1E0);
    InitOnceComplete(&`LanguagePackSettingsLogging::Instance'::`2'::wrapper, 0, &qword_18046D1C8);
  }
  return v5;
}
