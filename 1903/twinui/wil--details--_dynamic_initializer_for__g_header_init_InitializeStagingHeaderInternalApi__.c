/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x1800012A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__())(unsigned int featureId, FEATURE_CHANGE_TIME changeTime, unsigned int *payloadId, int *hasNotification)
{
  unsigned int (__fastcall *result)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *); // rax

  g_wil_details_recordFeatureUsage = wil::details::RecordFeatureUsageCallback;
  g_wil_details_internalGetFeatureEnabledState = wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  result = wil::details::WilApiImpl_GetFeatureVariant;
  g_wil_details_internalGetFeatureVariant = wil::details::WilApiImpl_GetFeatureVariant;
  return result;
}
