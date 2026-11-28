/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017C82C
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18017C080 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18017BC9C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LockReliability_DisableLockS.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetFeaturePropertyCache'::`2'::data,
    0x83B1E8u,
    &loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
