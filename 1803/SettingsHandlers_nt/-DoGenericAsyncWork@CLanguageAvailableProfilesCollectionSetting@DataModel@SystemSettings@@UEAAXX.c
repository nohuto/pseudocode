/*
 * XREFs of ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180110750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this)
{
  CLanguageLogicSingleton::EnumerateAvailableLanguages((CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton);
}
