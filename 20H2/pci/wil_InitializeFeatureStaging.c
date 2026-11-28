/*
 * XREFs of wil_InitializeFeatureStaging @ 0x1C006F078
 * Callers:
 *     PciInitializeFeatureStaging @ 0x1C0012BD8 (PciInitializeFeatureStaging.c)
 * Callees:
 *     wil_details_EvaluateFeatureDependencies @ 0x1C003E27C (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_RegisterFeatureStagingChangeNotification @ 0x1C003E43C (wil_details_RegisterFeatureStagingChangeNotification.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C006F0BC (wil_details_PopulateInitialConfiguredFeatureStates.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  unsigned int v0; // ebx

  RtlQueryFeatureConfigurationChangeStamp();
  v0 = wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  if ( !v0 )
    return (unsigned int)wil_details_RegisterFeatureStagingChangeNotification();
  return v0;
}
