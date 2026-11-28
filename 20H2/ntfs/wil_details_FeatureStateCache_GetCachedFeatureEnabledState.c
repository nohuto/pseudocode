/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00329C4
 * Callers:
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C0032AF8 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_Servicing_2203c_37891168__private_IsEnabled @ 0x1C00331EC (Feature_Servicing_2203c_37891168__private_IsEnabled.c)
 *     Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled @ 0x1C0033314 (Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled.c)
 *     Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled @ 0x1C003346C (Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C00329F8 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
