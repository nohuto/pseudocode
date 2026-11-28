/*
 * XREFs of ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017FFA8
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801823F0 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Personalization::ColorSetting_CustomColors::Invoke_::_1_::dtor$0 @ 0x18018256D (_SystemSettings--Personalization--ColorSetting_CustomColors--Invoke_--_1_--dtor$0.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180182D60 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     _SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty_::_1_::dtor$1 @ 0x180183033 (_SystemSettings--Personalization--ColorSetting_CustomColors--SetProperty_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180172A24 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
