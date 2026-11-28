/*
 * XREFs of ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4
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

__int64 __fastcall CLanguagesHubData::GetBcp47Tag(CLanguagesHubData *this, int a2, unsigned __int16 *a3)
{
  size_t *v4; // r8

  v4 = (size_t *)(*(_QWORD *)this + 32LL * a2);
  if ( v4[3] >= 8 )
    v4 = (size_t *)*v4;
  return StringCchCopyW(a3, 0x80uLL, v4);
}
