/*
 * XREFs of ??$Start@$$V@SetDefaultProgramAggregated@OpenWithTelemetry@@SG?AV01@XZ @ 0x69ABF4EE
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69ABF912 (--0-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ @ 0x69AC1009 (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ.c)
 */

OpenWithTelemetry::SetDefaultProgramAggregated *__thiscall OpenWithTelemetry::SetDefaultProgramAggregated::Start<>(
        OpenWithTelemetry::SetDefaultProgramAggregated *this)
{
  *(_DWORD *)this = &wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (OpenWithTelemetry::SetDefaultProgramAggregated *)((char *)this + 4),
    this,
    (OpenWithTelemetry::SetDefaultProgramAggregated *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity(this);
  return this;
}
