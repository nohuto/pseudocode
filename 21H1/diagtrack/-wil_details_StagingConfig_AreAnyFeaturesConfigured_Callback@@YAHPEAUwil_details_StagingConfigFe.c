/*
 * XREFs of ?wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback@@YAHPEAUwil_details_StagingConfigFeature@@PEAX@Z @ 0x180172E4C
 * Callers:
 *     ?wil_details_StagingConfig_EnumerateFeatures@@YAXPEAUwil_details_StagingConfig@@P6AHPEAUwil_details_StagingConfigFeature@@PEAX@Z2@Z @ 0x180172E5C (-wil_details_StagingConfig_EnumerateFeatures@@YAXPEAUwil_details_StagingConfig@@P6AHPEAUwil_deta.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback(
        struct wil_details_StagingConfigFeature *a1,
        _DWORD *a2)
{
  *a2 = 1;
  return 0LL;
}
