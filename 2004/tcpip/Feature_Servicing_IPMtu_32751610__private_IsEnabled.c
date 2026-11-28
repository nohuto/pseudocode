/*
 * XREFs of Feature_Servicing_IPMtu_32751610__private_IsEnabled @ 0x1C009FBC8
 * Callers:
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C0154ADC (IppValidateSetAllSubInterfaceParameters.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C009E360 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C009E504 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_IPMtu_32751610__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h]

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                (unsigned int *)&Feature_Servicing_IPMtu_32751610__private_featureState,
                                (__int64)&Feature_Servicing_IPMtu_32751610__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_Servicing_IPMtu_32751610__private_reporting,
    0x1F3BFFAu,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1,
    (__int64)&Feature_Servicing_TCPDpcBlock_34374110_logged_traits,
    v1,
    v3);
  return v1;
}
