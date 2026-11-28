/*
 * XREFs of ??1?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180111344
 * Callers:
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x1801116B8 (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ @ 0x180111750 (--1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x18011177C (--1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x180111890 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180111380 (--1-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180118AF8 (-reset@-$shared_object@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
