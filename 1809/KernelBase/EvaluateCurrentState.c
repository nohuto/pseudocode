/*
 * XREFs of EvaluateCurrentState @ 0x18008BEB0
 * Callers:
 *     FeatureServicing_43969648_EnableKey @ 0x18008BFD4 (FeatureServicing_43969648_EnableKey.c)
 * Callees:
 *     EvaluateFeature @ 0x18008BF58 (EvaluateFeature.c)
 */

_BOOL8 EvaluateCurrentState()
{
  EvaluateFeature();
  return *(_DWORD *)g_Feature_Servicing_IoCheckFileObjectOpenedAsCopyDestination_43969648_FeatureDescriptorDetails != 1;
}
