/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802215CC
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802218D4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180221114 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x1802211E0 (-IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180221294 (-IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180221398 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x1802214F8 (-IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180221F40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180222140 (--$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const unsigned __int16 *a3)
{
  char v3; // bl
  BOOL v4; // eax
  CreativeFramework::Policy *v5; // rcx
  CreativeFramework::Policy *v6; // rcx
  const CHAR *v7; // rdx
  BOOL v8; // eax
  CreativeFramework::Policy *v9; // rcx
  CreativeFramework::Policy *v10; // rcx
  bool v11; // zf
  CreativeFramework::Policy *v12; // rcx
  bool v13; // zf
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  const wchar_t *v18; // rdx
  wchar_t *v19; // rcx
  const CHAR *v20; // rdx
  int v21; // eax
  int v22; // esi
  bool v23; // di
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int pvData; // [rsp+70h] [rbp+20h] BYREF
  __int64 pcbData; // [rsp+78h] [rbp+28h] BYREF

  v3 = 0;
  if ( a1 > 5 )
  {
    v15 = a1 - 6;
    if ( !v15 )
    {
      LOBYTE(a3) = 1;
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
              (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
              (const WCHAR *)L"DisableWindowsSpotlightWindowsWelcomeExperience",
              a3) )
        return v3;
      wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>(&pcbData);
      LOBYTE(pvData) = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)pcbData + 48LL))(pcbData, &pvData);
      v22 = v21;
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF2,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)v21);
      v23 = 1;
      if ( v22 >= 0 )
        v23 = (_BYTE)pvData == 0;
      if ( pcbData )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)pcbData + 16LL))(pcbData);
      v11 = !v23;
      goto LABEL_44;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          LOBYTE(a3) = 1;
          return CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                   (CreativeFramework::Policy *)L"AllowWindowsSpotlightOnSettings",
                   (const WCHAR *)L"DisableWindowsSpotlightOnSettings",
                   a3);
        }
        return v3;
      }
      a3 = 0LL;
      v18 = L"DisableSoftLanding";
      v19 = L"AllowWindowsTips";
    }
    else
    {
      LOBYTE(a3) = 1;
      v18 = L"DisableWindowsSpotlightOnActionCenter";
      v19 = L"AllowWindowsSpotlightOnActionCenter";
    }
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)v19,
            (const WCHAR *)v18,
            a3) )
      return v3;
    v13 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v20);
LABEL_23:
    if ( v13 )
      return 1;
    return v3;
  }
  if ( a1 == 5 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsTips",
           (const WCHAR *)L"DisableSoftLanding",
           0LL) )
    {
      LOBYTE(v14) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        v14,
        0LL);
    }
    return v3;
  }
  if ( a1 <= 1 )
  {
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
            (const WCHAR *)L"DisableWindowsConsumerFeatures",
            0LL) )
      return v3;
    v13 = !CreativeFramework::Policy::IsEnterpriseRemoteSession(v12);
    goto LABEL_23;
  }
  if ( a1 == 2 )
    return 1;
  if ( a1 != 3 )
  {
    v4 = SHWindowsPolicy(POLID_NoLockScreen, a2);
    LOBYTE(v5) = !v4;
    if ( !v4 )
    {
      if ( !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v5)
        && !CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v6) )
      {
        goto LABEL_11;
      }
      LOBYTE(v5) = 0;
    }
    if ( !(_BYTE)v5 )
      return v3;
LABEL_11:
    pvData = 0;
    LODWORD(pcbData) = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Policies\\Microsoft\\Windows\\Personalization",
      L"LockScreenOverlaysDisabled",
      0x10u,
      0LL,
      &pvData,
      (LPDWORD)&pcbData);
    if ( pvData )
      return v3;
    pvData = 0;
    LODWORD(pcbData) = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableCAD",
      0x10u,
      0LL,
      &pvData,
      (LPDWORD)&pcbData);
    if ( pvData )
    {
      if ( SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v7) )
        return v3;
    }
    goto LABEL_20;
  }
  v8 = SHWindowsPolicy(POLID_NoLockScreen, a2);
  LOBYTE(v9) = !v8;
  if ( v8 )
    goto LABEL_19;
  if ( CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v9)
    || CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v10) )
  {
    LOBYTE(v9) = 0;
LABEL_19:
    if ( !(_BYTE)v9 )
      return v3;
  }
LABEL_20:
  v11 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() == 0;
LABEL_44:
  if ( !v11 )
    return 1;
  return v3;
}
