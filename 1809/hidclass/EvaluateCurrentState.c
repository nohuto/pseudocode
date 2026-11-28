/*
 * XREFs of EvaluateCurrentState @ 0x1C000BC04
 * Callers:
 *     CheckReportPowerEvent @ 0x1C00036E4 (CheckReportPowerEvent.c)
 * Callees:
 *     EvaluateFeature @ 0x1C000B950 (EvaluateFeature.c)
 */

_BOOL8 EvaluateCurrentState()
{
  EvaluateFeature((unsigned int **)&g_Feature_1924106552_62846274_FeatureDescriptorDetails);
  return *(_DWORD *)g_Feature_1924106552_62846274_FeatureDescriptorDetails != 1;
}
