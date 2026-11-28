/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18011DC14
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180068844 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18011DDCC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180178920 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180049458 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@SA_NXZ @ 0x18004958C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x18011DAC8 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  DWORD v2; // eax
  unsigned __int16 *v3; // rdx
  DWORD pdwValue; // [rsp+30h] [rbp-F8h] BYREF
  DWORD v6[3]; // [rsp+34h] [rbp-F4h] BYREF
  WCHAR StringSource[104]; // [rsp+40h] [rbp-E8h] BYREF

  v1 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241>::__private_IsEnabled((__int64)this) )
  {
    pdwValue = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
    v2 = pdwValue;
  }
  else
  {
    if ( !IsActiveSessionCountLimited() )
      return 1;
    v6[0] = 0;
    SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v6);
    v2 = v6[0];
  }
  if ( v2 )
    return 1;
  memset_0(StringSource, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName((wchar_t *)StringSource, v3) )
  {
    if ( FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0 )
      return 1;
  }
  return v1;
}
