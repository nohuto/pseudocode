/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x180016EE0
 * Callers:
 *     SystemSettings::PenSettings::_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourceTags__ @ 0x180002CD0 (SystemSettings--PenSettings--_dynamic_initializer_for__s_PenWorkspaceActionModifierOptionResourc.c)
 *     ?get_IsApplicable@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18006D430 (-get_IsApplicable@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEA.c)
 *     ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801968F0 (-get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJP.c)
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801996E4 (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18019AB10 (-get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18006CCF0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CA-AW4wi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006D1E8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CAX_NW4Reporting.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled()
{
  bool v0; // bl
  __int64 v1; // rcx

  v0 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState() == 2;
  LOBYTE(v1) = v0;
  wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsageToService(v1);
  return v0;
}
