/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180127964
 * Callers:
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180128148 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18012108C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 1;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
    0x712445u,
    &loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage);
}
