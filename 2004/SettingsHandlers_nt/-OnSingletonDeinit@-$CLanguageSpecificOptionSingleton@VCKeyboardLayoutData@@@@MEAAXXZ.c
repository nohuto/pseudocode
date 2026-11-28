/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x1800FF6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonDeinit(__int64 a1)
{
  UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((struct FeaturesOnDemandWNFSubscription *)(a1 + 168));
}
