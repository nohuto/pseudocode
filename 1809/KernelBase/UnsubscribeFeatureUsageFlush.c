/*
 * XREFs of UnsubscribeFeatureUsageFlush @ 0x180091960
 * Callers:
 *     ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18008F800 (-wil_UninitializeFeatureStagingUsageReporting@@YAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall UnsubscribeFeatureUsageFlush(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(a1, a2);
}
