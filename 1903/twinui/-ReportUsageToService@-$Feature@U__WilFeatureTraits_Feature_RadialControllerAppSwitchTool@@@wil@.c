/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800139B8
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180279340 (-MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?MultitaskingViewShown@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180279380 (-MultitaskingViewShown@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802946DC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180013A14 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchToo.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-10h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 0;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetFeaturePropertyCache'::`2'::data,
    0x89D322u,
    &loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage,
    v3);
}
