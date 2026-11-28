/*
 * XREFs of ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CC0
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x18010714A (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSettingsCollection_-.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18022800C (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     _CLanguagesHubData::CreateInstance_::_1_::dtor$1 @ 0x1802280D4 (_CLanguagesHubData--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801061D0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
        _RTL_CRITICAL_SECTION **a1,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CLanguagesHubData::`scalar deleting destructor'(v2, a2);
  return result;
}
