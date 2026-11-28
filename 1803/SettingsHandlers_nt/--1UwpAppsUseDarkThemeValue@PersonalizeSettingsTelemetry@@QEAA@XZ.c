/*
 * XREFs of ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180183044
 * Callers:
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180186A20 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::SetValue_::_1_::dtor$0 @ 0x180186BAE (_SystemSettings--Personalization--ColorSetting_AppsUseLightTheme--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801760E0 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue(
        PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
