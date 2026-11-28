/*
 * XREFs of ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x1400049E8
 * Callers:
 *     ?Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x140004980 (-Provider@WinlogonProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x1400021FC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x140009CAC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<WinlogonProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = qword_140090F50;
    qword_140090F50[0] = &wil::details::FeatureLogging::`vftable';
    qword_140090F68 = (struct _TlgProvider_t *)&`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_140090F50, qword_140090F68);
    InitOnceComplete(&`WinlogonProvider::Instance'::`2'::wrapper, 0, qword_140090F50);
  }
  return v5;
}
