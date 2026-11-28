/*
 * XREFs of ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800110B0 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180080450 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18008339C (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     _lambda_75ef1d168490b87b75b02ed1c1c3482c_::operator() @ 0x1801046A4 (_lambda_75ef1d168490b87b75b02ed1c1c3482c_--operator().c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180105044 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180105330 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x180105400 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180005E10 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x180006AA0 (InitOnceComplete.c)
 *     atexit @ 0x180006AD0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800760EC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 */

_QWORD *__fastcall wil::details::static_lazy<StateManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1802B9A00;
    qword_1802B9A00[0] = &StateManagerTelemetry::`vftable';
    qword_1802B9A18 = (struct _tlgProvider_t *)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1802B9A00, qword_1802B9A18, v4);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, qword_1802B9A00);
  }
  return v6;
}
