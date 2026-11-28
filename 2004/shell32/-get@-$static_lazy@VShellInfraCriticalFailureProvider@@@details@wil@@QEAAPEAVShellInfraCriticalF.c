/*
 * XREFs of ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@P6AXXZ@Z @ 0x1804E6D20
 * Callers:
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804E4A88 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804E5FBC (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800A3CD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5)
    && v6 )
  {
    v5 = qword_1806D8F40;
    qword_1806D8F40[0] = &HomegroupLogging::`vftable';
    qword_1806D8F58 = (struct _tlgProvider_t *)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1806D8F40, qword_1806D8F58, v3);
    InitOnceComplete(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, qword_1806D8F40);
  }
  return v5;
}
