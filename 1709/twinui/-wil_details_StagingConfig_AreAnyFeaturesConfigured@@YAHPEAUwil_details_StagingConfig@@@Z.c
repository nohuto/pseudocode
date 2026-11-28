/*
 * XREFs of ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x1800AD158
 * Callers:
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x1800AD070 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x180176DCC (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil_details_StagingConfig_AreAnyFeaturesConfigured(wil_details_StagingConfig *config)
{
  wil_details_StagingConfigHeader *header; // rdi
  unsigned int v2; // r8d
  wil_details_StagingConfigFeature *features; // rbx
  unsigned int v4; // r9d
  int v6; // r9d
  __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned int v9; // edx

  header = config->header;
  v2 = 0;
  features = config->features;
  v4 = 0;
  if ( header->featureCount )
  {
    do
    {
      if ( wil_details_StagingConfigFeature_HasUniqueState(&features[v4]) )
      {
        if ( (*(_BYTE *)(v7 + 4) & 1) != 0 )
          return 1;
        v9 = v2;
        if ( !v8 )
          return 1;
        while ( v9 == v6 || *(_DWORD *)v7 != features[v9].featureId )
        {
          if ( ++v9 >= v8 )
            return 1;
        }
      }
      v4 = v6 + 1;
    }
    while ( v4 < v8 );
  }
  if ( header->featureUsageTriggerCount > (unsigned __int16)v2 )
    return 1;
  return v2;
}
