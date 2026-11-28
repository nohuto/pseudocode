/*
 * XREFs of ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18009C108
 * Callers:
 *     WilInitialize @ 0x180016FF0 (WilInitialize.c)
 * Callees:
 *     SubscribeFeatureUsageFlush @ 0x1800B30C0 (SubscribeFeatureUsageFlush.c)
 */

void wil_InitializeFeatureStagingUsageReporting(void)
{
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))&wil_details_RecordFeatureUsageReporting;
  if ( !g_wil_details_featureUsageSubscription )
    SubscribeFeatureUsageFlush(
      &g_wil_details_featureUsageSubscription,
      (void (*)(void *))wil_details_FlushFeatureUsageCache);
}
