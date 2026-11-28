/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18025F420
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18025F3D0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?IsMinuteZeroAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18007D670 (-IsMinuteZeroAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x18025EFA0 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x18025F034 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18025F0BC (-IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18025F0D8 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18025F59C (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025F630 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 */

bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(
        CreativeFramework::Policy *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  const CHAR *v4; // rdx
  CreativeFramework::Policy *v5; // rcx
  const unsigned __int16 *v6; // r8
  bool v7; // zf
  const WCHAR *v8; // rdx
  wchar_t *v9; // rcx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  const WCHAR *v14; // rdx
  wchar_t *v15; // rcx
  const CHAR *v16; // rdx
  CreativeFramework::Policy *v17; // rcx
  bool IsActionCenterAllowed; // al
  CreativeFramework::Policy *v19; // rcx

  v3 = 0;
  if ( (unsigned int)a1 <= 5 )
  {
    if ( (_DWORD)a1 == 5 )
    {
      if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
             (CreativeFramework::Policy *)L"AllowWindowsTips",
             L"DisableSoftLanding",
             0LL) )
      {
        wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService(v10, 0LL);
      }
      return v3;
    }
    if ( (unsigned int)a1 > 1 )
    {
      if ( (_DWORD)a1 == 2 )
        return 1;
      if ( (_DWORD)a1 == 3 )
      {
        if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1) )
          return v3;
      }
      else if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1)
             || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                                L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                                L"LockScreenOverlaysDisabled",
                                0LL)
             || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                                L"DisableCAD",
                                0LL)
             && SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v4) )
      {
        return v3;
      }
      v7 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v5, (__int64)v4, v6) == 0;
      goto LABEL_29;
    }
    a3 = 0LL;
    v8 = L"DisableWindowsConsumerFeatures";
    v9 = L"AllowWindowsConsumerFeatures";
    return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v9, v8, a3);
  }
  v11 = (_DWORD)a1 - 6;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          return v3;
        LOBYTE(a3) = 1;
        v8 = (const WCHAR *)L"DisableWindowsSpotlightOnSettings";
        v9 = L"AllowWindowsSpotlightOnSettings";
        return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v9, v8, a3);
      }
      a3 = 0LL;
      v14 = L"DisableSoftLanding";
      v15 = L"AllowWindowsTips";
    }
    else
    {
      LOBYTE(a3) = 1;
      v14 = (const WCHAR *)L"DisableWindowsSpotlightOnActionCenter";
      v15 = L"AllowWindowsSpotlightOnActionCenter";
    }
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v15, v14, a3) )
      return v3;
    IsActionCenterAllowed = CreativeFramework::Policy::IsActionCenterAllowed(v17, v16);
  }
  else
  {
    LOBYTE(a3) = 1;
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
            L"DisableWindowsSpotlightWindowsWelcomeExperience",
            a3) )
      return v3;
    IsActionCenterAllowed = CreativeFramework::Policy::IsMinuteZeroAllowed(v19);
  }
  v7 = !IsActionCenterAllowed;
LABEL_29:
  if ( !v7 )
    return 1;
  return v3;
}
