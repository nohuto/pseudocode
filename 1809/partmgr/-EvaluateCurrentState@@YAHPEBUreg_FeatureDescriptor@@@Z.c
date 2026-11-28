/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C000B180
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00092D0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 * Callees:
 *     ?EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z @ 0x1C000B228 (-EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  EvaluateFeature(a1);
  return *(_DWORD *)reg_FeatureDescriptors_a != 1;
}
