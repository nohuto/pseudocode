/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800FFE38
 * Callers:
 *     ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x1800FF1F0 (-OnSingletonDeinit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800FFD7C (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     <none>
 */

void __fastcall UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(struct FeaturesOnDemandWNFSubscription *a1)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)a1 + 1);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
