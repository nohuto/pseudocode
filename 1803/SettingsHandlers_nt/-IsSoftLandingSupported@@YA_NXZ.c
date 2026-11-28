/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800F4120
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800F406C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F4600 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800F3F5C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800F3FC8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800F426C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

bool __fastcall IsSoftLandingSupported(const unsigned __int16 *a1, unsigned int a2)
{
  int SoftLandingDWORDWithDefault; // eax
  bool *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  CreativeFramework::Policy *v6; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(a1, a2);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
             (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v8,
             v3,
             v4,
             v5) )
      {
        SoftLandingDWORDWithDefault = 2 - (v8 != 0);
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
      else
      {
        SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
      }
      if ( !SoftLandingDWORDWithDefault )
      {
        SoftLandingDWORDWithDefault = 2 - (CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v6) != 0);
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
    }
  }
  return SoftLandingDWORDWithDefault == 1;
}
