/*
 * XREFs of ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180105E88
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$2 @ 0x18003CEFD (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18003CEFD.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$6 @ 0x18003CF34 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18003CF34.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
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
