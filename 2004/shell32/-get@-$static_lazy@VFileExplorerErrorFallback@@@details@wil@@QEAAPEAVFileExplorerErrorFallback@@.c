/*
 * XREFs of ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QEAAPEAVFileExplorerErrorFallback@@P6AXXZ@Z @ 0x1800B0734
 * Callers:
 *     ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x1800B06F0 (-FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800A3CD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<FileExplorerErrorFallback>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5) && v6 )
  {
    v5 = qword_1806D8650;
    qword_1806D8650[0] = &HomegroupLogging::`vftable';
    qword_1806D8668 = (struct _tlgProvider_t *)&`FileExplorerErrorFallback::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1806D8650, qword_1806D8668, v4);
    InitOnceComplete(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, qword_1806D8650);
  }
  return v5;
}
