/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1802208E4
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18013AACC (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802218D4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x1800B6FBC (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726@@@details@wil@@QEAA_NXZ @ 0x1800B7B80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_3320272.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180221FE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRes.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  DWORD v1; // ebx
  unsigned int v2; // r8d
  __int64 pdwValue; // [rsp+60h] [rbp+20h] BYREF
  DWORD v5; // [rsp+68h] [rbp+28h] BYREF
  int v6; // [rsp+70h] [rbp+30h] BYREF
  __int16 v7; // [rsp+74h] [rbp+34h]
  char v8; // [rsp+78h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::GetImpl'::`2'::impl) )
  {
    LODWORD(pdwValue) = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", (DWORD *)&pdwValue);
    v1 = pdwValue;
  }
  else if ( IsActiveSessionCountLimited() )
  {
    v5 = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &v5);
    v1 = v5;
  }
  else
  {
    v1 = 2;
  }
  v2 = `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pdwValue = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetCachedFeatureEnabledState(
                            &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
                            &v8);
    v2 = pdwValue;
  }
  v6 = 0;
  BYTE4(pdwValue) = 3;
  v7 = WORD2(pdwValue);
  LODWORD(pdwValue) = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A4278,
    0x4A6E72u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  return v1 - 3 > 2;
}
