/*
 * XREFs of ??1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801603EC
 * Callers:
 *     ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180161B90 (-SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue_::_1_::dtor$0 @ 0x180161D70 (_SystemSettings--Personalization--LockScreenChooseBackgroundType--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180064DAC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::~LockScreenChooseBackgroundTypeSetValue(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
