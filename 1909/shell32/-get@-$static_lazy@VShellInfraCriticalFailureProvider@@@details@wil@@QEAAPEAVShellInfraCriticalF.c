/*
 * XREFs of ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@P6AXXZ@Z @ 0x1804C0328
 * Callers:
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804BE2B4 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804BF62C (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18003C4D0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     atexit @ 0x18010683C (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, &v5, &v4) && v5 )
  {
    v4 = &qword_18067E948;
    qword_18067E948 = &HomegroupLogging::`vftable';
    qword_18067E960 = (struct _TlgProvider_t *)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18067E948, qword_18067E960);
    InitOnceComplete(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, &qword_18067E948);
  }
  return v4;
}
