/*
 * XREFs of ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B6900
 * Callers:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180061E54 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180061ECC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 * Callees:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B6940 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 */

void __fastcall wil::details::WilApi_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **subscription,
        void (__fastcall *callback)(void *),
        void *context)
{
  void (__fastcall *v3)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (__fastcall *)(void *), void *); // rax

  v3 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
  {
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification == wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification )
    {
      wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(subscription, callback, context);
      return;
    }
LABEL_5:
    v3(subscription, callback, context);
    return;
  }
  v3 = g_wil_details_apiSubscribeFeatureStateChangeNotification;
  if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
    goto LABEL_5;
}
