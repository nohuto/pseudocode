/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x180053880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonDeinit(__int64 a1)
{
  UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)(a1 + 168));
}
