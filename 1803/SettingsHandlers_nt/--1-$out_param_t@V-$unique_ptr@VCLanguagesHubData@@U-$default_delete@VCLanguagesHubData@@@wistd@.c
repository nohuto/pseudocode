/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180034030
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F8F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$1 @ 0x1800F91A3 (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSetting_ea_1800F91A3.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800F818C (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
        __int64 a1,
        unsigned int a2)
{
  CLanguagesHubData *v2; // rbx
  CLanguagesHubData **v3; // rdi
  CLanguagesHubData *v4; // rcx
  void *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(CLanguagesHubData **)(a1 + 8);
    v3 = *(CLanguagesHubData ***)a1;
    v4 = **(CLanguagesHubData ***)a1;
    if ( v2 != v4 )
    {
      if ( v4 )
        result = CLanguagesHubData::`scalar deleting destructor'(v4, a2);
      *v3 = v2;
    }
  }
  return result;
}
