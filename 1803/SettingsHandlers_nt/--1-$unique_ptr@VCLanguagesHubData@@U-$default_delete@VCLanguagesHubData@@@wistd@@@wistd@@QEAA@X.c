/*
 * XREFs of ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180034080
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F8F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x1800F9197 (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSettingsCollection_-.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800F818C (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
        CLanguagesHubData **a1,
        unsigned int a2)
{
  CLanguagesHubData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CLanguagesHubData::`scalar deleting destructor'(v2, a2);
  return result;
}
