/*
 * XREFs of ??$?0$$V@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@@Z @ 0x6999E275
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x6999E621 (--0-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VTask.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QAEXXZ @ 0x699A18D1 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QAEXXZ.c)
 */

struct wil::details::IFailureCallback *__thiscall TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::TaskbarLayoutPrependDefaultActivity(
        struct wil::details::IFailureCallback *this,
        int a2)
{
  *(_DWORD *)this = &wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity(this);
  return this;
}
