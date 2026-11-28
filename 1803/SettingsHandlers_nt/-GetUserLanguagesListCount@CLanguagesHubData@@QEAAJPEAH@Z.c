/*
 * XREFs of ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18
 * Callers:
 *     _lambda_a8f158fd0980ed047aae16ad2abaf216_::operator() @ 0x18004E5EC (_lambda_a8f158fd0980ed047aae16ad2abaf216_--operator().c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F7A8 (-IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F8F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::GetUserLanguagesListCount(CLanguagesHubData *this, int *a2)
{
  *a2 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  return 0LL;
}
