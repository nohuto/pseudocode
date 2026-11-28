/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C
 * Callers:
 *     _lambda_a8f158fd0980ed047aae16ad2abaf216_::operator() @ 0x18004E5EC (_lambda_a8f158fd0980ed047aae16ad2abaf216_--operator().c)
 *     __lambda_a8f158fd0980ed047aae16ad2abaf216_::operator()_::_1_::dtor$0 @ 0x18004E7E0 (__lambda_a8f158fd0980ed047aae16ad2abaf216_--operator()_--_1_--dtor$0.c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     _CLanguageLogicSingleton::EnumerateDisplayLanguages_::_1_::dtor$1 @ 0x18004EBEC (_CLanguageLogicSingleton--EnumerateDisplayLanguages_--_1_--dtor$1.c)
 *     ?IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F7A8 (-IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     _CLanguageLogicSingleton::IsLastLanguage_::_1_::dtor$0 @ 0x18004F87D (_CLanguageLogicSingleton--IsLastLanguage_--_1_--dtor$0.c)
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::MoveDownLanguageProfile_::_1_::dtor$0 @ 0x18004FFF3 (_CLanguageLogicSingleton--MoveDownLanguageProfile_--_1_--dtor$0.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::MoveUpLanguageProfile_::_1_::dtor$0 @ 0x180050382 (_CLanguageLogicSingleton--MoveUpLanguageProfile_--_1_--dtor$0.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     _CLanguageLogicSingleton::EnumerateInstalledLanguages_::_1_::dtor$0 @ 0x1801634D3 (_CLanguageLogicSingleton--EnumerateInstalledLanguages_--_1_--dtor$0.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::RemoveLanguageProfile_::_1_::dtor$1 @ 0x1801649AB (_CLanguageLogicSingleton--RemoveLanguageProfile_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800F818C (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

CLanguagesHubData *__fastcall CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(CLanguagesHubData **a1)
{
  CLanguagesHubData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CLanguagesHubData::`scalar deleting destructor'(result);
  return result;
}
