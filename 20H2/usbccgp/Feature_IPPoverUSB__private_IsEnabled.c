/*
 * XREFs of Feature_IPPoverUSB__private_IsEnabled @ 0x1C000D37C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000D874 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C000D9F4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_IPPoverUSB__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v2; // edx
  int v3; // ecx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &WPP_MAIN_CB.Reserved,
                                &Feature_IPPoverUSB__private_descriptor);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    v3,
    v2,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1);
  return v1;
}
