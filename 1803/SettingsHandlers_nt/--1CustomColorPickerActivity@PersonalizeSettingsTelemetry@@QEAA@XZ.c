/*
 * XREFs of ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180182FF4
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180185B50 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Personalization::ColorSetting_CustomColors::Invoke_::_1_::dtor$0 @ 0x180185CCD (_SystemSettings--Personalization--ColorSetting_CustomColors--Invoke_--_1_--dtor$0.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180186730 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     _SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty_::_1_::dtor$1 @ 0x180186A03 (_SystemSettings--Personalization--ColorSetting_CustomColors--SetProperty_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801760E0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
