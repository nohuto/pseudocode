/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801477B0
 * Callers:
 *     ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x180063670 (-OnSingletonDeinit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ.c)
 * Callees:
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1801477D8 (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(struct _WNF_USER_SUBSCRIPTION **a1)
{
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1 + 1);
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1);
}
