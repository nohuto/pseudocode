/*
 * XREFs of ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007F0F8
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180046688 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D118 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA-.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D1E0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005FD44 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA-.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800DAFD8 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800DB070 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@details@wil@@YAXPEATwil_details_FeaturePrope.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EAE20 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA-.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall wil::RtlAcquireSRWLockExclusive(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  RtlAcquireSRWLockExclusive(a2);
  *a1 = a2;
  return a1;
}
