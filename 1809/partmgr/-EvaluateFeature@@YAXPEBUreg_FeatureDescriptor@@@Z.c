/*
 * XREFs of ?EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z @ 0x1C000B228
 * Callers:
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C000B180 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 * Callees:
 *     ?EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z @ 0x1C000B1A8 (-EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z.c)
 */

void __fastcall EvaluateFeature(const struct reg_FeatureDescriptor *a1)
{
  const struct reg_FeatureDescriptor *v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  if ( !*(_DWORD *)reg_FeatureDescriptors_a && g_Feature_3736494395_cachedvariant == 0x80000000 )
  {
    LOBYTE(v1) = 0;
    _InterlockedCompareExchange(
      (volatile signed __int32 *)reg_FeatureDescriptors_a,
      EvaluateCurrentStateFromRegistry(63239081, 0, 2, 0, &v1) + 1,
      0);
    _InterlockedCompareExchange(&g_Feature_3736494395_cachedvariant, (unsigned __int8)v1, 0x80000000);
  }
}
