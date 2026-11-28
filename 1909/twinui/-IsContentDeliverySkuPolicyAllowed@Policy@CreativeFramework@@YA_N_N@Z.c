/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803D094C
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803D0AF4 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x255996f6@@XZ @ 0x1803C4A4C (-GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA-AW4ContentDeliverySkuPolicy@-A0x255996.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1803D0794 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  unsigned __int16 *v2; // rdx
  WCHAR StringSource[104]; // [rsp+30h] [rbp-E8h] BYREF

  v1 = 0;
  if ( (unsigned int)CreativeFramework::Policy::GetContentDeliverySkuPolicy((__int64)this) )
    return 1;
  memset_0(StringSource, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName((wchar_t *)StringSource, v2) )
  {
    if ( FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0 )
      return 1;
  }
  return v1;
}
