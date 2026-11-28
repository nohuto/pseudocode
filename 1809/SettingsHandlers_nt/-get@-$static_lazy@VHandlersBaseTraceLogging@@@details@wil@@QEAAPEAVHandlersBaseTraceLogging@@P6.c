/*
 * XREFs of ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x180184DB4
 * Callers:
 *     ?Provider@HandlersBaseTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180182AD8 (-Provider@HandlersBaseTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180183B14 (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180183CFC (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x180184570 (-StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180184F74 (-zInternalStart@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801DB87C (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x1801DB990 (-StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800BC630 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<HandlersBaseTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1803EA480;
    qword_1803EA480[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803EA498 = (struct _TlgProvider_t *)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803EA480, qword_1803EA498, v3);
    InitOnceComplete(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, qword_1803EA480);
  }
  return v6;
}
