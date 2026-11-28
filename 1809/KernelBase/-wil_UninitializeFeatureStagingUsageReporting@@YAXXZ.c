/*
 * XREFs of ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18008F800
 * Callers:
 *     WilInitialize @ 0x18001C02C (WilInitialize.c)
 * Callees:
 *     UnsubscribeFeatureUsageFlush @ 0x180091960 (UnsubscribeFeatureUsageFlush.c)
 */

void wil_UninitializeFeatureStagingUsageReporting(void)
{
  if ( g_wil_details_featureUsageSubscription )
  {
    UnsubscribeFeatureUsageFlush();
    g_wil_details_featureUsageSubscription = 0LL;
  }
  wil_details_FlushFeatureUsageCache(0LL);
}
