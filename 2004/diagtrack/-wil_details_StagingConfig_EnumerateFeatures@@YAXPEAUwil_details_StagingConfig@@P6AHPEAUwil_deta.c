/*
 * XREFs of ?wil_details_StagingConfig_EnumerateFeatures@@YAXPEAUwil_details_StagingConfig@@P6AHPEAUwil_details_StagingConfigFeature@@PEAX@Z2@Z @ 0x18016CBAC
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z @ 0x18016C7FC (-wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x18016CB5C (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback@@YAHPEAUwil_details_StagingConfigFeature@@PEAX@Z @ 0x18016CB9C (-wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback@@YAHPEAUwil_details_StagingConfigFe.c)
 */

void __fastcall wil_details_StagingConfig_EnumerateFeatures(
        struct wil_details_StagingConfig *a1,
        int (*a2)(struct wil_details_StagingConfigFeature *, void *),
        _DWORD *a3)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  unsigned int i; // ebx
  __int64 v7; // r8
  unsigned __int16 v8; // r9
  unsigned int j; // edx

  v3 = *((_QWORD *)a1 + 3);
  v4 = *((_QWORD *)a1 + 4);
  for ( i = 0; i < *(unsigned __int16 *)(v3 + 4); ++i )
  {
    if ( wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v4 + 12LL * i)) )
    {
      if ( (*(_BYTE *)(v7 + 4) & 1) == 0 )
      {
        for ( j = 0; j < v8; ++j )
        {
          if ( j != i && *(_DWORD *)v7 == *(_DWORD *)(v4 + 12LL * j) )
            goto LABEL_10;
        }
      }
      if ( !(unsigned int)wil_details_StagingConfig_AreAnyFeaturesConfigured_Callback(
                            (struct wil_details_StagingConfigFeature *)v7,
                            a3) )
        break;
    }
LABEL_10:
    ;
  }
}
