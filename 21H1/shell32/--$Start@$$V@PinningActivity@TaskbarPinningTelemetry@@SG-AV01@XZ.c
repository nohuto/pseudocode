/*
 * XREFs of ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SG?AV01@XZ @ 0x69C378A7
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69C37A90 (--0-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi_ea_69C37A90.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QAEXXZ @ 0x69C3ACE3 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QAEXXZ.c)
 */

TaskbarPinningTelemetry::PinningActivity *__thiscall TaskbarPinningTelemetry::PinningActivity::Start<>(
        TaskbarPinningTelemetry::PinningActivity *this)
{
  *(_DWORD *)this = &wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (TaskbarPinningTelemetry::PinningActivity *)((char *)this + 4),
    this,
    (TaskbarPinningTelemetry::PinningActivity *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity(this);
  return this;
}
