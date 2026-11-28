/*
 * XREFs of ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2670
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018A360 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018A3A0 (-get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018FEE0 (-get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801A26E0 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2858 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x18025EEC8 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18025EF68 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18025EFF0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall SystemSettings::Personalization::IsChangingLockImageRestricted(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  SystemSettings::Personalization *v2; // rcx
  char v3; // bl
  SystemSettings::Personalization *v4; // rcx
  CreativeFramework::Policy *v5; // rcx
  const unsigned __int16 *v6; // r8
  bool v7; // r9

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) )
    return 1;
  if ( !SystemSettings::Personalization::IsLockScreenAllowed(v2) )
    return 1;
  if ( SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v4) )
    return 1;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5) )
  {
    LOBYTE(v6) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v6,
           v7)
      && (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() != 1 )
    {
      return 1;
    }
  }
  return v3;
}
