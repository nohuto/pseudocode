/*
 * XREFs of _dynamic_initializer_for__g_header_init_StagingEventsInitialize__ @ 0x180001320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *dynamic_initializer_for__g_header_init_StagingEventsInitialize__())(unsigned int featureId, const FEATURE_LOGGED_TRAITS *traits, const FEATURE_ERROR *error, int enabled, const wil_ReportingKind *kind, const wil_VariantReportingKind *variantKind, unsigned __int8 variant, unsigned __int64 addend)
{
  void (__fastcall *result)(unsigned int, const FEATURE_LOGGED_TRAITS *, const FEATURE_ERROR *, int, const wil_ReportingKind *, const wil_VariantReportingKind *, unsigned __int8, unsigned __int64); // rax

  result = wil::details::FeatureLoggingHook;
  g_wil_details_pfnFeatureLoggingHook = wil::details::FeatureLoggingHook;
  return result;
}
