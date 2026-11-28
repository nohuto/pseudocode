/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x1802D0A08
 * Callers:
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802CE644 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1802CE724 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802CEBB0 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x1802CF2A0 (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x1802CF36C (-StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x1802CF438 (-StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1802CF504 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1802CF7C0 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x1802CFAB0 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802CFD40 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802CFFA0 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802D0200 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802D0AFC (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PlayToReceiverManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18055B2F0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B2F0);
    qword_18055B2F0[0] = &ImmersiveIconsLogging::`vftable';
    qword_18055B308 = (struct _TlgProvider_t *)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B2F0, qword_18055B308, v3);
    InitOnceComplete(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, qword_18055B2F0);
  }
  return v6;
}
