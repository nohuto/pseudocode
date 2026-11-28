/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ @ 0x18004958C
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18011DC14 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1802271C0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180049328 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049528 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::ReportUsageToService(v2, v3, v4);
  return v1;
}
