/*
 * XREFs of ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017C590
 * Callers:
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017CEC0 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundHistory::SetValue_::_1_::dtor$0 @ 0x18017CF86 (_SystemSettings--Personalization--BackgroundHistory--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180172A24 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistorySetValue::~BackgroundHistorySetValue(
        PersonalizeSettingsTelemetry::BackgroundHistorySetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistorySetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
