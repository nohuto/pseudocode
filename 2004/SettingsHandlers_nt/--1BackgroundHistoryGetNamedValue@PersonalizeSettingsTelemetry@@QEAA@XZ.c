/*
 * XREFs of ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18010D968
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::GetNamedValue_::_1_::dtor$0 @ 0x18024DADE (_SystemSettings--Personalization--BackgroundHistory--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::~BackgroundHistoryGetNamedValue(
        PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
