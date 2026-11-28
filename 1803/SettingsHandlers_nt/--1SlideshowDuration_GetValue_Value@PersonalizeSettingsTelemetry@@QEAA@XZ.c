/*
 * XREFs of ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180194404
 * Callers:
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180198788 (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value_::_1_::dtor$0 @ 0x1801988D5 (_SystemSettings--Personalization--CSlideshowDuration--_GetValue_Value_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017604C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::~SlideshowDuration_GetValue_Value(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
