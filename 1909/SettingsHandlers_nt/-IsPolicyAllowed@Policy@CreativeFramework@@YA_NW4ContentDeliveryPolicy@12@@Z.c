/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802274FC
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802274B0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x18009A248 (-IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsMinuteZeroAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18009A31C (-IsMinuteZeroAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180226FEC (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180227098 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x180227124 (-IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180227138 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x1802271A0 (-IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x180227690 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180227728 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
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
  bool IsUserLockScreenAllowed; // al
  bool v8; // zf
  CreativeFramework::Policy *v9; // rcx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  const WCHAR *v14; // rdx
  wchar_t *v15; // rcx
  const struct _GUID *v16; // rdx
  CreativeFramework::Policy *v17; // rcx
  bool IsActionCenterAllowed; // al
  __int64 v19; // rdx
  CreativeFramework::Policy *v20; // rcx
  unsigned int v21; // r8d

  v3 = 0;
  if ( (unsigned int)a1 > 5 )
  {
    v11 = (_DWORD)a1 - 6;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            LOBYTE(a3) = 1;
            return CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                     (CreativeFramework::Policy *)L"AllowWindowsSpotlightOnSettings",
                     L"DisableWindowsSpotlightOnSettings",
                     a3);
          }
          return v3;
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
      IsActionCenterAllowed = CreativeFramework::Policy::IsMinuteZeroAllowed(v20, v19, v21);
    }
    v8 = !IsActionCenterAllowed;
    goto LABEL_30;
  }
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
  if ( (unsigned int)a1 <= 1 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
           L"DisableWindowsConsumerFeatures",
           0LL)
      && !CreativeFramework::Policy::IsEnterpriseRemoteSession(v9) )
    {
      return 1;
    }
    return v3;
  }
  if ( (_DWORD)a1 == 2 )
    return 1;
  if ( (_DWORD)a1 == 3 )
  {
    IsUserLockScreenAllowed = CreativeFramework::Policy::IsUserLockScreenAllowed(a1);
  }
  else
  {
    if ( !CreativeFramework::Policy::IsUserLockScreenAllowed(a1)
      || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                         L"LockScreenOverlaysDisabled",
                         0LL) )
    {
      return v3;
    }
    if ( !(unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                          L"DisableCAD",
                          0LL) )
      goto LABEL_12;
    IsUserLockScreenAllowed = CreativeFramework::Policy::IsAllowedByGroupPolicy(
                                &POLID_DisableLockScreenAppNotifications,
                                v4);
  }
  if ( !IsUserLockScreenAllowed )
    return v3;
LABEL_12:
  v8 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v5, (__int64)v4, v6) == 0;
LABEL_30:
  if ( !v8 )
    return 1;
  return v3;
}
