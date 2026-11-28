/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1803CB960
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1803C5CC0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803C5D1C (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1803CBFB4 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

bool __fastcall IsSoftLandingSupported()
{
  SoftLandingSetting SoftLandingDWORDWithDefault; // eax
  const wchar_t *v1; // rdx
  const wchar_t *v2; // r8
  bool v3; // r9
  bool v4; // cl
  bool overrideValue; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported == Volume )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( SoftLandingDWORDWithDefault == Volume )
    {
      if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
             &overrideValue,
             v1,
             v2,
             v3) )
      {
        SoftLandingDWORDWithDefault = 2 - overrideValue;
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
      else
      {
        SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
      }
      if ( SoftLandingDWORDWithDefault == Volume )
      {
        SoftLandingDWORDWithDefault = 2 - (CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4) != 0);
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
    }
  }
  return SoftLandingDWORDWithDefault == Scroll;
}
