/*
 * XREFs of ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800880F8
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DBB1C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18001A2DB (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x1800874C0 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x1800D8AB4 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180119BC0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

__int64 __fastcall CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  struct wil::details::IFailureCallback *v3; // rdx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  struct wil::details::IFailureCallback *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  if ( InitOnceBeginInitialize_0(
         &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v7)
    && (_DWORD)v8 )
  {
    v5 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    v7 = (struct wil::details::IFailureCallback *)qword_1803745C0;
    wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)qword_1803745C0);
    qword_1803745C0[0] = &VoiceDownloadTraceLogging::`vftable';
    atexit(lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((__int64)&v5);
  }
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = v7;
  *(_QWORD *)(a1 + 8) = "CoCreateCOMTaskServerObject";
  *(_BYTE *)(a1 + 24) = 0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 32),
    v3,
    (struct wil::CallContextInfo *)a1,
    1);
  return a1;
}
