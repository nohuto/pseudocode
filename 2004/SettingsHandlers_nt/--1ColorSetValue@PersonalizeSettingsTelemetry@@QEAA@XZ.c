/*
 * XREFs of ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180110738
 * Callers:
 *     _SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue_::_1_::dtor$0 @ 0x18024DD5B (_SystemSettings--Personalization--ColorSetting_SuggestedColors--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ColorSetting_RecentColors::SetValue_::_1_::dtor$0 @ 0x18024E0FD (_SystemSettings--Personalization--ColorSetting_RecentColors--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
