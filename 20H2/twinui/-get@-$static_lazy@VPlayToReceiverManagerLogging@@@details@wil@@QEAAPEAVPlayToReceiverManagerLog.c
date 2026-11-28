/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180053188
 * Callers:
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x180053244 (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1800536A4 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800540BC (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18005574C (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x180056380 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008810C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180088350 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProvider_ea_180088350.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800B4474 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180328B00 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180328E70 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1803291E0 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180329410 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180329630 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800560A4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180082D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B71B8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PlayToReceiverManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18059F050;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18059F050);
    qword_18059F050[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18059F068 = (struct _tlgProvider_t *)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18059F050, qword_18059F068, v4);
    InitOnceComplete(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, qword_18059F050);
  }
  return v6;
}
