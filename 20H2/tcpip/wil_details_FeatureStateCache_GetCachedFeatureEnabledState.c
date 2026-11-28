/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00A56B0
 * Callers:
 *     Feature_Servicing_tcpip_Udpevents__private_IsEnabled @ 0x1C00A50E8 (Feature_Servicing_tcpip_Udpevents__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C00A57E4 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C00A6128 (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     Feature_Servicing_2106_32486443__private_IsEnabled @ 0x1C00A6190 (Feature_Servicing_2106_32486443__private_IsEnabled.c)
 *     Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled @ 0x1C00A77EC (Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C00A56E4 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
