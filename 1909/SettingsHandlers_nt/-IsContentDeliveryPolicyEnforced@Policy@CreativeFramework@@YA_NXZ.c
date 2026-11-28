/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1802271C0
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180178754 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802274B0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180049458 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ @ 0x18004958C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802276C8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  DWORD v1; // ebx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::__private_IsEnabled((__int64)this)
    || IsActiveSessionCountLimited() )
  {
    pdwValue = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
    v1 = pdwValue;
  }
  else
  {
    v1 = 2;
  }
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService();
  return v1 - 3 > 2;
}
