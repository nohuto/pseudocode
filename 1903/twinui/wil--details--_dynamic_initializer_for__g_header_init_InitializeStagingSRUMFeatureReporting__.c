/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingSRUMFeatureReporting__ @ 0x180001310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingSRUMFeatureReporting__())(unsigned int featureId, unsigned int kind, unsigned int addend)
{
  void (__fastcall *result)(unsigned int, unsigned int, unsigned int); // rax

  result = wil::details::RecordSRUMFeatureUsage;
  g_wil_details_RecordSRUMFeatureUsage = wil::details::RecordSRUMFeatureUsage;
  return result;
}
