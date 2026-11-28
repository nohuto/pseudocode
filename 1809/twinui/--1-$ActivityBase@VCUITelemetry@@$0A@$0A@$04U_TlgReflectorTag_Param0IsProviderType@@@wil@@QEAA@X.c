/*
 * XREFs of ??1?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006A128
 * Callers:
 *     ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x18006A0D0 (--1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ.c)
 *     ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x18006A0FC (--1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006A168 (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCUITel.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800945F4 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
