/*
 * XREFs of ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974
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
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022704C (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

__int64 __fastcall CLanguagesHubData::CreateInstance(struct CLanguagesHubData **a1)
{
  struct CLanguagesHubData *v2; // rax
  unsigned int v3; // ecx

  v2 = (struct CLanguagesHubData *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  v3 = -2147024882;
  if ( v2 )
    return (unsigned int)GetUserLanguageList(v2);
  else
    *a1 = 0LL;
  return v3;
}
