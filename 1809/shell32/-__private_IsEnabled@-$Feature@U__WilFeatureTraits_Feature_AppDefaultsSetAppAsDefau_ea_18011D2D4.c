/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NXZ @ 0x18011D2D4
 * Callers:
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x18011D004 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801187B0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801190D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsageToService(v2, 3u);
  return v1;
}
