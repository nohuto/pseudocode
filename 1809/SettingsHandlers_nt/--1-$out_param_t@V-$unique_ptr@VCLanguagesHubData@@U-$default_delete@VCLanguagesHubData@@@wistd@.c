/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C64
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$1 @ 0x180107156 (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSetting_ea_180107156.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801061D0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
        __int64 a1,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION **v3; // rdi
  _RTL_CRITICAL_SECTION *v4; // rcx
  void *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 8);
    v3 = *(_RTL_CRITICAL_SECTION ***)a1;
    v4 = **(_RTL_CRITICAL_SECTION ***)a1;
    if ( v2 != v4 )
    {
      if ( v4 )
        result = CLanguagesHubData::`scalar deleting destructor'(v4, a2);
      *v3 = v2;
    }
  }
  return result;
}
