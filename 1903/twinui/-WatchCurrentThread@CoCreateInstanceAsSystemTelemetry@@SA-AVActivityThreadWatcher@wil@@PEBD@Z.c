/*
 * XREFs of ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1804604D0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180460690 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1800AEA16 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18045F80C (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *result,
        const char *contextName)
{
  wil::details::IFailureCallback *v3; // rdx
  wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::IFailureCallback *pCallbackParam; // [rsp+40h] [rbp+8h] BYREF
  const char *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = contextName;
  pCallbackParam = 0LL;
  if ( InitOnceBeginInitialize_0(
         &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v7,
         (LPVOID *)&pCallbackParam)
    && (_DWORD)v7 )
  {
    v5.m_pSelf = (wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry> *)&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    pCallbackParam = &stru_1805D7CB0;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7CB0);
    stru_1805D7CB0.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit((int (__fastcall *)())lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(&v5);
  }
  result->m_callContext.contextId = 0;
  result->m_callContext.contextMessage = 0LL;
  v3 = pCallbackParam;
  result->m_callContext.contextName = "CoCreateCOMTaskServerObject";
  result->m_callContext.m_ownsMessage = 0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &result->m_callbackHolder,
    v3,
    &result->m_callContext,
    1);
  return result;
}
