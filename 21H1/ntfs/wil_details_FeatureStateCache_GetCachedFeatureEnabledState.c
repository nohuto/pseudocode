/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C0033068
 * Callers:
 *     Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4 (Feature_Servicing_2101c_24815744__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C003319C (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled @ 0x1C0033890 (Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled.c)
 *     Feature_Servicing_2101c_26328538__private_IsEnabled @ 0x1C003396C (Feature_Servicing_2101c_26328538__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C003309C (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
