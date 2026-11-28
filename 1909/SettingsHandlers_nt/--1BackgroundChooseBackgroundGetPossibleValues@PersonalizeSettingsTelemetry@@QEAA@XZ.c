/*
 * XREFs of ??1BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014968C
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014A780 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::GetPossibleValues_::_1_::dtor$0 @ 0x18014A9AF (_SystemSettings--Personalization--BackgroundChooseBackground--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006529C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::~BackgroundChooseBackgroundGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
