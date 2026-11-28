/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18001DC84
 * Callers:
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800185E4 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x180019FC0 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x18001A54C (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001B9DC (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001BA14 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001BE68 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProvider_ea_18001BE68.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x18001C6F4 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x18001C794 (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AC6F0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800AC9BC (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180357040 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803573F0 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1803577B0 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180357AB0 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x180357D70 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800185D0 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<PlayToReceiverManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, &v5)
    && (_DWORD)v4 )
  {
    v5 = &qword_1805D5A28;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_1805D5A28);
    qword_1805D5A28 = &TabletModeControllerTelemetry::`vftable';
    qword_1805D5A40 = (struct _TlgProvider_t *)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805D5A28, qword_1805D5A40);
    InitOnceComplete(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, &qword_1805D5A28);
  }
  return v5;
}
