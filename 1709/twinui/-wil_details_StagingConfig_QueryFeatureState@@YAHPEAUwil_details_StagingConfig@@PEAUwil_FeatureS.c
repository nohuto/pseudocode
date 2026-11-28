/*
 * XREFs of ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x1800AD1A0
 * Callers:
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x1800AD070 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x180176DCC (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil_details_StagingConfig_QueryFeatureState(
        wil_details_StagingConfig *config,
        wil_FeatureState *state,
        unsigned int featureId,
        int featureRequiresSessionChange)
{
  wil_details_StagingConfigHeader *header; // r15
  int v5; // r10d
  wil_details_StagingConfigFeature *features; // r11
  int v11; // edi
  unsigned int featureCount; // r9d
  unsigned int i; // edx
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  wil_details_StagingConfigUsageTrigger *triggers; // rax
  __int64 result; // rax
  unsigned int payload; // eax
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r8d
  wil_FeatureEnabledState v25; // eax
  wil_FeatureEnabledState v26; // r8d
  wil_details_StagingConfigFeature feature; // [rsp+20h] [rbp-10h] BYREF

  header = config->header;
  v5 = 0;
  features = config->features;
  v11 = 0;
  featureCount = header->featureCount;
  for ( i = 0; i < featureCount; ++i )
  {
    if ( features[i].featureId == featureId )
    {
      if ( featureRequiresSessionChange && config->changedInSession )
      {
        if ( (*((_BYTE *)&features[i] + 4) & 1) == 0 )
        {
          payload = features[i].payload;
          *(_QWORD *)&feature.featureId = *(_QWORD *)&features[i].featureId;
          feature.payload = payload;
          goto LABEL_10;
        }
      }
      else
      {
        v11 = 1;
        if ( (*((_BYTE *)&features[i] + 4) & 1) != 0 )
        {
          v23 = features[i].payload;
          *(_QWORD *)&feature.featureId = *(_QWORD *)&features[i].featureId;
          feature.payload = v23;
          break;
        }
        v22 = features[i].payload;
        *(_QWORD *)&feature.featureId = *(_QWORD *)&features[i].featureId;
        feature.payload = v22;
      }
    }
  }
  v14 = 0;
  if ( v11 )
  {
LABEL_10:
    if ( !featureRequiresSessionChange || (v19 = 12LL, !config->changedInSession) )
      v19 = 8LL;
    v20 = *(_DWORD *)(&header->version + v19);
    if ( (v20 & 4) != 0 )
    {
      v21 = *((_DWORD *)&feature + 1) & 0xFFFFCFFF;
      *((_DWORD *)&feature + 1) &= 0xFFFFCFFF;
    }
    else
    {
      v21 = *((_DWORD *)&feature + 1);
    }
    if ( (v20 & 2) != 0 )
    {
      v21 &= 0xFFFFF3FF;
      *((_DWORD *)&feature + 1) = v21;
    }
    if ( (v20 & 1) != 0 )
    {
      v21 &= 0xFFFFFCFF;
      *((_DWORD *)&feature + 1) = v21;
    }
    if ( (v20 & 8) != 0 )
    {
      feature.payload = 0;
      *((_DWORD *)&feature + 1) = v21 & 0xC0FFFFFF;
    }
    if ( wil_details_StagingConfigFeature_HasUniqueState(&feature) )
    {
      state->payload = feature.payload;
      state->payloadKind = v24 >> 30;
      state->variant = HIBYTE(v24) & 0x3F;
      v25 = (v24 >> 12) & 3;
      if ( v25 || (v25 = (v24 >> 10) & 3) != wil_FeatureEnabledState_Default )
      {
        state->enabledState = v25;
      }
      else
      {
        v26 = (v24 >> 8) & 3;
        if ( v26 )
          state->enabledState = v26;
      }
      v14 = 1;
    }
  }
  v15 = v5;
  triggers = config->triggers;
  if ( header->featureUsageTriggerCount )
  {
    while ( triggers->featureId != featureId )
    {
      ++v15;
      ++triggers;
      if ( v15 >= header->featureUsageTriggerCount )
        goto LABEL_4;
    }
    v5 = 1;
  }
LABEL_4:
  result = v14;
  state->hasNotification = v5;
  return result;
}
