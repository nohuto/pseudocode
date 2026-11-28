/*
 * XREFs of wil_details_EvaluateFeatureDependencies @ 0x1C00C9234
 * Callers:
 *     wil_details_OnFeatureConfigurationChange @ 0x1C00C93D0 (wil_details_OnFeatureConfigurationChange.c)
 *     wil_InitializeFeatureStaging @ 0x1C0293078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C003335C (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x1C00C92E0 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 */

_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r8d
  BOOL v3; // eax
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v6; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&Feature_Servicing_2110c_35837650__private_descriptor);
  if ( v0 )
  {
    v1 = 0;
    do
    {
      v2 = **v0;
      if ( (v2 & 0x80u) != 0 )
      {
        if ( (v2 & 0x60) != 0 )
          v3 = (**v0 & 0x60) == 64;
        else
          v3 = *((_BYTE *)v0 + 15) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFEF | (16 * v3) ^ **v0 & 0x10);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 3);
    }
    while ( v0 );
  }
  for ( i = &Feature_Servicing_2110c_35837650__private_descriptor; ; i = v6 + 3 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v6 = result;
    if ( !result )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}
