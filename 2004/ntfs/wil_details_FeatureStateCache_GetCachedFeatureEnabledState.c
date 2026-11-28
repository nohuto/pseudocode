/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00328B4
 * Callers:
 *     Feature_Servicing_2110c_35837650__private_IsEnabled @ 0x1C0032388 (Feature_Servicing_2110c_35837650__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C00329E8 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     Feature_Servicing_2111c_33932290__private_IsEnabled @ 0x1C0033190 (Feature_Servicing_2111c_33932290__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C00328E8 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
