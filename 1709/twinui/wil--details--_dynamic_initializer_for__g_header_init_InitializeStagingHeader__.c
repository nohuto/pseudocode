/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeader__ @ 0x180003FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeader__())(unsigned int featureId, wil_details_FeaturePropertyCache *cache, wil_details_RecordUsageResult *result)
{
  void (__fastcall *result)(unsigned int, wil_details_FeaturePropertyCache *, wil_details_RecordUsageResult *); // rax

  result = wil::details::RecordFeatureUsageCallback;
  g_wil_details_recordFeatureUsage = wil::details::RecordFeatureUsageCallback;
  return result;
}
