/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x1800FDA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonDeinit(__int64 a1)
{
  UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((struct FeaturesOnDemandWNFSubscription *)(a1 + 168));
}
