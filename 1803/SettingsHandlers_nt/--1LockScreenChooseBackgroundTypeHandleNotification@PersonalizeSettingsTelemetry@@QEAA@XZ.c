/*
 * XREFs of ??1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18018E398
 * Callers:
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification_::_1_::dtor$0 @ 0x18018F56E (_SystemSettings--Personalization--LockScreenChooseBackgroundType--HandleNotification_--_1_--dtor.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018E7E4 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::~LockScreenChooseBackgroundTypeHandleNotification(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
