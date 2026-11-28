/*
 * XREFs of ??1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018E368
 * Callers:
 *     _SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18018E5CB (_SystemSettings--Personalization--LockScreenOverlayEnabled--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180172984 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::~LockScreenOverlayEnabledSetValue(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
