/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800E56B0
 * Callers:
 *     Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x180098E9C (Feature_Servicing_CopyFileImprovement__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800E56D4 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(volatile signed __int32 *a1, __int64 a2)
{
  __int64 v3; // [rsp+8h] [rbp+8h]

  LODWORD(v3) = *a1;
  if ( (*a1 & 1) != 0 )
    return v3;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, v3, a2);
}
