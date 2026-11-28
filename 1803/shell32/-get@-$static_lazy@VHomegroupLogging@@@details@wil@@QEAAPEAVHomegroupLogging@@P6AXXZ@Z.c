/*
 * XREFs of ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z @ 0x1802FE0B0
 * Callers:
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x1802F7A98 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<HomegroupLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`HomegroupLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_1805FC600;
    qword_1805FC600[0] = &DefaultAssocTelemetry::`vftable';
    qword_1805FC618 = (struct _TlgProvider_t *)&`HomegroupLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FC600, qword_1805FC618);
    InitOnceComplete(&`HomegroupLogging::Instance'::`2'::wrapper, 0, qword_1805FC600);
  }
  return v4;
}
