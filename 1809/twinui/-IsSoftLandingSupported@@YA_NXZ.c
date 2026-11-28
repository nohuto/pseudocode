/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1803AC508
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AC414 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1803A6880 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A68DC (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1803ACB24 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

bool IsSoftLandingSupported(void)
{
  int SoftLandingDWORDWithDefault; // eax
  bool *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  CreativeFramework::Policy *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
             (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v6,
             v1,
             v2,
             v3) )
      {
        SoftLandingDWORDWithDefault = 2 - (v6 != 0);
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
      else
      {
        SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
      }
      if ( !SoftLandingDWORDWithDefault )
      {
        SoftLandingDWORDWithDefault = 2 - (CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4) != 0);
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
    }
  }
  return SoftLandingDWORDWithDefault == 1;
}
