/*
 * XREFs of ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800F7EA4
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$2 @ 0x180036A17 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_180036A17.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$6 @ 0x180036A49 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_180036A49.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81D4 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CSupportedInputMethodsData>::~unique_ptr<CSupportedInputMethodsData>(
        CSupportedInputMethodsData **a1,
        unsigned int a2)
{
  CSupportedInputMethodsData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CSupportedInputMethodsData::`scalar deleting destructor'(v2, a2);
  return result;
}
