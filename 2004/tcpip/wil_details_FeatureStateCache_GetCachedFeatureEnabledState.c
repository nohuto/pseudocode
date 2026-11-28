/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C009E504
 * Callers:
 *     Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled @ 0x1C009DFD8 (Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C009E638 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C009EE2C (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     Feature_Servicing_2106_32486443__private_IsEnabled @ 0x1C009EE94 (Feature_Servicing_2106_32486443__private_IsEnabled.c)
 *     Feature_Servicing_IPMtu_32751610__private_IsEnabled @ 0x1C009FBC8 (Feature_Servicing_IPMtu_32751610__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C009E538 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
