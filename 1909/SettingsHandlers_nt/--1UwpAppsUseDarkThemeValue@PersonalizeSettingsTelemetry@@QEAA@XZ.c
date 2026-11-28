/*
 * XREFs of ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017793C
 * Callers:
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A600 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     _SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode_::_1_::dtor$0 @ 0x18006A7D3 (_SystemSettings--Personalization--ColorSingleton--set_AppsUseLightMode_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180065348 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue(
        PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
