/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B6940
 * Callers:
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B6900 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **subscription,
        void (__fastcall *callback)(void *),
        void *context)
{
  if ( context == (void *)-1LL )
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      subscription,
      callback);
  else
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      subscription,
      callback,
      context);
}
