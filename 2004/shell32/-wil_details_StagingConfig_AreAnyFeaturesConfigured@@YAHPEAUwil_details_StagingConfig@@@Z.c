/*
 * XREFs of ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x1801C3918
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z @ 0x1801C3794 (-wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z.c)
 * Callees:
 *     ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1800DA670 (-GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x1801C38D8 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil_details_StagingConfig_AreAnyFeaturesConfigured(struct wil_details_StagingConfig *a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // r14
  unsigned int v5; // edi
  CExecuteTypeDelegator *v6; // r8
  unsigned __int16 v7; // r9
  unsigned int v8; // edx
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 4);
  v10 = 0;
  v5 = 0;
  if ( *(_WORD *)(v1 + 4) )
  {
    do
    {
      if ( wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v3 + 12LL * v5)) )
      {
        if ( (*((_BYTE *)v6 + 4) & 1) != 0 || (v8 = 0, !v7) )
        {
LABEL_8:
          if ( !(unsigned int)CExecuteTypeDelegator::GetValue(v6, (enum AHE_TYPE *)&v10) )
            break;
        }
        else
        {
          while ( v8 == v5 || *(_DWORD *)v6 != *(_DWORD *)(v3 + 12LL * v8) )
          {
            if ( ++v8 >= v7 )
              goto LABEL_8;
          }
        }
      }
      ++v5;
    }
    while ( v5 < *(unsigned __int16 *)(v1 + 4) );
    if ( v10 )
      return 1;
  }
  if ( *(_WORD *)(*((_QWORD *)a1 + 3) + 6LL) )
    return 1;
  return v2;
}
