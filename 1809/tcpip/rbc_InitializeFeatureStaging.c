/*
 * XREFs of rbc_InitializeFeatureStaging @ 0x1C00E2CAC
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     EvaluateFeature @ 0x1C00E2A58 (EvaluateFeature.c)
 *     reg_FeatureDescriptors_SkipPadding @ 0x1C00E2CE4 (reg_FeatureDescriptors_SkipPadding.c)
 */

__int64 rbc_InitializeFeatureStaging()
{
  _UNKNOWN **i; // rcx
  unsigned int **v1; // rax
  unsigned int **v2; // rbx

  for ( i = &reg_FeatureDescriptors_a; ; i = (_UNKNOWN **)(v2 + 5) )
  {
    v1 = (unsigned int **)reg_FeatureDescriptors_SkipPadding(i);
    v2 = v1;
    if ( !v1 )
      break;
    EvaluateFeature(v1);
  }
  return 0LL;
}
