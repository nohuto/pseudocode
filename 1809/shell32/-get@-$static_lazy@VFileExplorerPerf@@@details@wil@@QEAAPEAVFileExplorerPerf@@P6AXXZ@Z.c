/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z @ 0x18010BB8C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18010B3EC (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ??1?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010B8EC (--1-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VFi.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x18010B970 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010BA18 (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18010BAB0 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18010BB2C (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801C6EB0 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x1801CBC7C (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x1801CC260 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<FileExplorerPerf>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &v5, &v4) && v5 )
  {
    v4 = &qword_18067B6E8;
    qword_18067B6E8 = &HomegroupLogging::`vftable';
    qword_18067B700 = (struct _TlgProvider_t *)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18067B6E8, qword_18067B700);
    InitOnceComplete(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &qword_18067B6E8);
  }
  return v4;
}
