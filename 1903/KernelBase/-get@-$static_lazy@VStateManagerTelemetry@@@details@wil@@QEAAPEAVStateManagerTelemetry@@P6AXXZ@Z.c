/*
 * XREFs of ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000C1C8
 * Callers:
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180007278 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C54 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EC4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000A268 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18004544C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000C260 (InitOnceBeginInitialize.c)
 *     ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C474 (--1Completer@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18000C510 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<StateManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
    v7 = &qword_18026D680;
    qword_18026D680 = (__int64)&StateManagerTelemetry::`vftable';
    qword_18026D698 = (__int64)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v4);
  }
  return v7;
}
