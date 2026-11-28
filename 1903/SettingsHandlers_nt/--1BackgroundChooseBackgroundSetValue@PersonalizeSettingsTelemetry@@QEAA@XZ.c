/*
 * XREFs of ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180148990
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014CBC0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$0 @ 0x18014CE00 (_SystemSettings--Personalization--BackgroundChooseBackground--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180064DAC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
