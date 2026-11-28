/*
 * XREFs of ??1?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017F720
 * Callers:
 *     ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x18017F904 (--1CloseComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x18017FA5C (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18017FA88 (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x18017FAB4 (--1ShowComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x18017FAE0 (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x18017FB0C (--1ViewEvent@CUITelemetry@@QEAA@XZ.c)
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18017FB38 (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017F75C (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit_ea_18017F75C.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180185810 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsPro_ea_180185810.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
