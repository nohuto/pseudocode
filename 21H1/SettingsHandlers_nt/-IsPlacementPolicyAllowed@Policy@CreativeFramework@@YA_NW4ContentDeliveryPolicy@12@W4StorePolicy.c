/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180220054
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B586C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800B5DF0 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5EA0 (-get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5ED0 (-get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011E050 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121BA0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121C10 (-get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180121C40 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180138BA8 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18021F0A4 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18021F894 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18021FD4C (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x18022014C (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180220998 (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(CreativeFramework::Policy *a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r8
  const CHAR *v5; // rdx
  bool IsAllowedByCloudContentPolicy; // bl
  const unsigned __int16 *v7; // r8
  int v8; // eax
  int v9; // esi
  bool v10; // bl
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = (unsigned int)a1;
  if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1)
    || (LOBYTE(v4) = 1,
        IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                          (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                                          (const WCHAR *)L"DisableWindowsSpotlightFeatures",
                                          v4))
    && (IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsPolicyAllowed(v3, v5, v7)) )
  {
    wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>(&v15);
    LOBYTE(v14) = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v14);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v8);
    v10 = 0;
    if ( v9 >= 0 )
      v10 = (_BYTE)v14 != 0;
    v11 = v15;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    IsAllowedByCloudContentPolicy = !v10;
    if ( IsAllowedByCloudContentPolicy && v3 == 1 )
      return (unsigned int)CreativeFramework::Policy::GetStorePolicy(v11) == 3;
  }
  return IsAllowedByCloudContentPolicy;
}
