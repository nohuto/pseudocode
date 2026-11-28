/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C003116C
 * Callers:
 *     DllUnload @ 0x1C0039070 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(*(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION *)&WPP_MAIN_CB.AlignmentRequirement);
    *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement = 0LL;
  }
  return result;
}
