/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x1800761BC
 * Callers:
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180075B98 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     InitOnceComplete_0 @ 0x180019E6F (InitOnceComplete_0.c)
 *     InitOnceBeginInitialize_0 @ 0x180019E7B (InitOnceBeginInitialize_0.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x1800B8578 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800BC630 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize_0(
         &`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v4,
         (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1803EECB8;
    wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)qword_1803EECB8);
    qword_1803EECB8[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803EECD0 = (struct _TlgProvider_t *)&`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803EECB8, qword_1803EECD0);
    InitOnceComplete_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, qword_1803EECB8);
  }
  return v5;
}
