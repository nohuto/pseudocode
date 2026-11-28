/*
 * XREFs of ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18009C424
 * Callers:
 *     WilInitialize @ 0x180016FF0 (WilInitialize.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18009BD40 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 */

void __fastcall wil_UninitializeFeatureStagingUsageReporting(
        __int64 a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( g_wil_details_featureUsageSubscription )
  {
    wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(g_wil_details_featureUsageSubscription, a2);
    g_wil_details_featureUsageSubscription = 0LL;
  }
  wil_details_FlushFeatureUsageCache(0LL);
}
