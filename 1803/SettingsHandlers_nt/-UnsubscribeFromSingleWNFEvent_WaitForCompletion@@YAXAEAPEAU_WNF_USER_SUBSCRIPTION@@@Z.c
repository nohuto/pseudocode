/*
 * XREFs of ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180172FBC
 * Callers:
 *     ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x18016C3E0 (-OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180172E98 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     <none>
 */

void __fastcall UnsubscribeFromSingleWNFEvent_WaitForCompletion(struct _WNF_USER_SUBSCRIPTION **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *a1 = 0LL;
  }
}
