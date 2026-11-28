/*
 * XREFs of ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180163FCC
 * Callers:
 *     ?HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043C50 (-HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_Lan.c)
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043EA0 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?get_IsEnabled@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047DA0 (-get_IsEnabled@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801147A0 (-get_IsEnabled@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLanguageLogicSingleton::IsPrimaryLanguage(LPCWCH *this, const WCHAR *a2)
{
  return CompareStringOrdinal(a2, -1, this[23], -1, 1) == 2;
}
