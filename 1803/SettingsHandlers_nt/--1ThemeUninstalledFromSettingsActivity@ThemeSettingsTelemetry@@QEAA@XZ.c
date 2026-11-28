/*
 * XREFs of ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801A6174
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801A8810 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling_::_1_::dtor$0 @ 0x1801A8A9B (_SystemSettings--Personalization--ThemeHelper--OnThemePackageUninstalling_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176174 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::~ThemeUninstalledFromSettingsActivity(
        ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
