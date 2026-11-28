/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z @ 0x18010396C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801031D8 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ??1?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801036C0 (--1-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VFi.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x180103750 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801037FC (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180103894 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180103910 (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801CA480 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x1801CEEEC (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x1801CF880 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<FileExplorerPerf>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_18067EA18;
    qword_18067EA18[0] = &HomegroupLogging::`vftable';
    qword_18067EA30 = (struct _TlgProvider_t *)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067EA18, qword_18067EA30);
    InitOnceComplete(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, qword_18067EA18);
  }
  return v4;
}
