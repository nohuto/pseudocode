/*
 * XREFs of ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x18019DD38
 * Callers:
 *     _SystemSettings::DataModel::CRadioInstance::SetValue_::_1_::dtor$0 @ 0x18019F59C (_SystemSettings--DataModel--CRadioInstance--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006E1E0 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006E238 (-Destroy@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006E800 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(this + 38);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>((_DWORD *)this + 14);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
