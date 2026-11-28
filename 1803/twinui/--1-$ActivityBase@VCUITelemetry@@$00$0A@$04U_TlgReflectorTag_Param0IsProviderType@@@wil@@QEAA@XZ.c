/*
 * XREFs of ??1?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000E628
 * Callers:
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18000C420 (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x180019D4C (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x180019FB4 (--1ShowComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x180095DA4 (--1ViewEvent@CUITelemetry@@QEAA@XZ.c)
 *     ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x18012ECA0 (--1CloseComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDAC (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDFC (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000C63C (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCUITel.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18001AE8C (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
