/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B0D88
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18003BA40 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800B0CE8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B0E04 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstal.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::ReportUsageToService()
{
  __int64 v0; // [rsp+20h] [rbp-38h]
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::GetCachedFeatureEnabledState();
  LOBYTE(v1) = 3;
  v2 = 0;
  v3 = v1;
  LODWORD(v0) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::GetFeaturePropertyCache'::`2'::data,
    0xB3D787u,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    1u,
    v0,
    1uLL);
}
