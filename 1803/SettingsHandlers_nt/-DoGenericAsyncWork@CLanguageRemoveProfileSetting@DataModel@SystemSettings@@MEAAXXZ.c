/*
 * XREFs of ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1801107F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::DoGenericAsyncWork(
        const unsigned __int16 **this)
{
  CLanguageLogicSingleton::RemoveLanguageProfile(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    this[27]);
}
