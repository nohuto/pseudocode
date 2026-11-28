/*
 * XREFs of wil_details_OnFeatureConfigurationChange @ 0x1C00313B0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_EvaluateFeatureDependencies @ 0x1C0031210 (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C0031430 (wil_details_UpdateFeatureConfiguredStates.c)
 */

void __fastcall wil_details_OnFeatureConfigurationChange(PVOID a1)
{
  wil_details_UpdateFeatureConfiguredStates(a1);
  wil_details_EvaluateFeatureDependencies();
}
