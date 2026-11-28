/*
 * XREFs of ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x1801233F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010426C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AF44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B434 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18011E2B4 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18011EA08 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801217FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180122674 (-StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z @ 0x1801237FC (--$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180223FE4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char IsPlacementPolicyAllowed; // bl
  __int64 v2; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v3; // rcx
  bool *v4; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v6; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v7; // rcx
  bool v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h]
  _QWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+50h] [rbp-B0h]
  int *v13; // [rsp+58h] [rbp-A8h]
  int *v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+68h] [rbp-98h] BYREF
  char v16; // [rsp+6Ch] [rbp-94h]
  int v17; // [rsp+90h] [rbp-70h] BYREF
  const char *v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  char v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  _BYTE v22[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+148h] [rbp+48h]
  __int128 v24; // [rsp+150h] [rbp+50h]
  __int64 v25; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v10 = -2LL;
  v11[1] = 0LL;
  v11[2] = v11;
  v11[3] = 0LL;
  v12 = 0;
  v13 = &v17;
  v14 = &v15;
  v15 = 0;
  v16 = 0;
  v20 = 0;
  v17 = 0;
  v18 = "LockScreenOverlayEnabledGetValue";
  v19 = 0LL;
  v21 = 1LL;
  v23 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v24 = 0LL;
  v25 = 0LL;
  v11[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v11);
  IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL);
  v9[0] = IsPlacementPolicyAllowed;
  if ( IsPlacementPolicyAllowed )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      v2);
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v3, 0LL, v9, v4);
    v7 = retaddr;
    if ( LockScreenEnabled < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)LockScreenEnabled);
    if ( !v9[0]
      || (IsPlacementPolicyAllowed = 1,
          !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(v7, v6)) )
    {
      IsPlacementPolicyAllowed = 0;
    }
    v9[0] = IsPlacementPolicyAllowed;
  }
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(v11, v9);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v11,
    0);
  v11[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v11);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  return IsPlacementPolicyAllowed;
}
