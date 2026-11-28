/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x180034068
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$0 @ 0x1800369FF (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSettingsCollectionAs.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$4 @ 0x180036A31 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_180036A31.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$0 @ 0x1800374D1 (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800F8090 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>::~unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>(
        CAddALanguageData **a1,
        unsigned int a2)
{
  CAddALanguageData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CAddALanguageData::`scalar deleting destructor'(v2, a2);
  return result;
}
