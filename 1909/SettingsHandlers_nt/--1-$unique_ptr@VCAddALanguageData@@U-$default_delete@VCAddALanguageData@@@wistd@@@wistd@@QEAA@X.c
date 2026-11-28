/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x18004B214
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$0 @ 0x18004E444 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSettingsCollectionAs.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$6 @ 0x18004E493 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18004E493.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180121DBC (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

CAddALanguageData *__fastcall wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>::~unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>(
        CAddALanguageData **a1,
        unsigned int a2)
{
  CAddALanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CAddALanguageData *)CAddALanguageData::`scalar deleting destructor'(result, a2);
  return result;
}
