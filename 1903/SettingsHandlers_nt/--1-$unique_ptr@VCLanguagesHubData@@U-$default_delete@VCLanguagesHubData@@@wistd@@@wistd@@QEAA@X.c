/*
 * XREFs of ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x18004AD60
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$1 @ 0x18004DF80 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18004DF80.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$0 @ 0x18004EA69 (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$0.c)
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180121F70 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x18012212A (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSettingsCollection_-.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801211C0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

_RTL_CRITICAL_SECTION *__fastcall wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
        _RTL_CRITICAL_SECTION **a1,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (_RTL_CRITICAL_SECTION *)CLanguagesHubData::`scalar deleting destructor'(result, a2);
  return result;
}
