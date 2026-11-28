/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726@@@details@wil@@QEAA_NXZ @ 0x1800B7B80
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B7188 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1802208E4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B7C20 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWV.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::__private_IsEnabled(
        _DWORD *a1)
{
  unsigned int v2; // r8d
  bool v3; // bl
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  int v6; // [rsp+68h] [rbp+28h] BYREF
  __int16 v7; // [rsp+6Ch] [rbp+2Ch]
  char v8; // [rsp+70h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = *a1;
  v3 = (v5 & 8) != 0;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v2 = v5;
  }
  LODWORD(v5) = 0;
  v6 = 0;
  BYTE4(v5) = 2;
  v7 = WORD2(v5);
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x1FAA226u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    3);
  return v3;
}
