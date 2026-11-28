/*
 * XREFs of ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x180228F84
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229070 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::GetCurrentDisplayLanguage(CDisplayLanguageLocalData *this, int *a2)
{
  LANGID UserDefaultUILanguage; // ax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  return CDisplayLanguageLocalData::_FindLangIdOnDisplayResources(this, UserDefaultUILanguage, a2);
}
