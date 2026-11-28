/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AC8C0
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006B340 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800AC868 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitask.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800E7688 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFun.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802E01F4 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802E0268 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x180388508 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RedirectFilePicker@@@wil@@C.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800AC920 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(
        bool kind,
        wil::ReportingKind enabled,
        unsigned __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v4) = BYTE5(a3);
  v3 = enabled;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetCachedFeatureEnabledState(kind);
  LOBYTE(v4) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetFeaturePropertyCache'::`2'::data,
    0x88518Bu,
    &loggedTraits,
    1,
    (wil_ReportingKind)v3);
}
