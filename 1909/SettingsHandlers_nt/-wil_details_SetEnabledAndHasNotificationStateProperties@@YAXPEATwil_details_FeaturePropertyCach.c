/*
 * XREFs of ?wil_details_SetEnabledAndHasNotificationStateProperties@@YAXPEATwil_details_FeaturePropertyCache@@W4wil_details_CachedFeatureEnabledState@@W4wil_details_CachedHasNotificationState@@I@Z @ 0x18002C890
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D6370 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011F220 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18014A604 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180158044 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180161A58 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180161B0C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18017B7C8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18017B87C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18019930C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BA078 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BD860 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801C7238 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchToo.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180226E7C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180226F34 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA-AW4wil.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetEnabledAndHasNotificationStateProperties(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        int a3,
        int a4)
{
  return wil_details_ModifyFeatureData(
           a1,
           (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback,
           (void *)(a2 | (unsigned int)(a4 << 16) | (unsigned __int64)(unsigned int)(a3 << 8)));
}
