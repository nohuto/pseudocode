/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CA4
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$0 @ 0x18003CEE5 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSettingsCollectionAs.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$4 @ 0x18003CF1C (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18003CF1C.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$0 @ 0x18003D9EE (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$0.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180229188 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18010608C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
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
