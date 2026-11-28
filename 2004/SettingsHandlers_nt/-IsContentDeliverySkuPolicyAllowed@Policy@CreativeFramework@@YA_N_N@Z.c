/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B7188
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B720C (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18011E7A4 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18013A900 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x1800B6FBC (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800B708C (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726@@@details@wil@@QEAA_NXZ @ 0x1800B7B80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_3320272.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  CreativeFramework::Policy *v2; // rcx
  DWORD v3; // eax
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(pdwValue) = (_BYTE)this;
  v1 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33202726>::GetImpl'::`2'::impl) )
  {
    pdwValue = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
    v3 = pdwValue;
  }
  else
  {
    if ( !IsActiveSessionCountLimited() )
      return 1;
    v6 = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &v6);
    v3 = v6;
  }
  if ( v3 || CreativeFramework::Policy::IsMicrosoftDomainAccount(v2) )
    return 1;
  return v1;
}
