/*
 * XREFs of SubscribeFeatureUsageFlush @ 0x180091940
 * Callers:
 *     ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18008F700 (-wil_InitializeFeatureStagingUsageReporting@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SubscribeFeatureUsageFlush(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a1, void (*a2)(void *))
{
  wil::details::FeatureStateManager::SubscribeToUsageFlush(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    a1,
    a2);
}
