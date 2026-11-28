/*
 * XREFs of ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1800713E4
 * Callers:
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180071364 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180160550 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083114 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B6A28 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<BroadcastDVRTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v5, &v6) && (_DWORD)v5 )
  {
    v6 = &qword_18059E448;
    qword_18059E448 = &TabletModeControllerTelemetry::`vftable';
    qword_18059E460 = (struct _tlgProvider_t *)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18059E448, qword_18059E460, v3);
    InitOnceComplete(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18059E448);
  }
  return v6;
}
