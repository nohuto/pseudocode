/*
 * XREFs of ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x180013EA0
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180013B44 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x180013F68 (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x180013FB8 (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180014050 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall wil_QueryFeatureState(
        wil_FeatureState *state,
        unsigned int featureId,
        unsigned __int64 featureRequiresSessionChange,
        wil_FeatureStore store,
        int *areAnyFeaturesConfigured)
{
  unsigned int v5; // edi
  int v6; // esi
  HANDLE ProcessHeap; // rax
  int v11; // [rsp+20h] [rbp-168h]
  wil_details_StagingConfig config; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 buffer[200]; // [rsp+90h] [rbp-F8h] BYREF

  v5 = 0;
  v6 = featureRequiresSessionChange;
  if ( areAnyFeaturesConfigured )
    *areAnyFeaturesConfigured = 0;
  if ( !g_wil_details_preventOnDemandStagingConfigReads
    && !wil_details_StagingConfig_Load(&config, store, featureRequiresSessionChange, buffer, v11) )
  {
    v5 = wil_details_StagingConfig_QueryFeatureState(&config, state, featureId, v6);
    if ( areAnyFeaturesConfigured )
      *areAnyFeaturesConfigured = wil_details_StagingConfig_AreAnyFeaturesConfigured(&config);
    if ( config.bufferOwned )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, config.buffer);
    }
  }
  return v5;
}
