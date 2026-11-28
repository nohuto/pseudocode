/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18004B1E4
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$3 @ 0x18004E468 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18004E468.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18004ED30 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke_::_1_::dtor$1 @ 0x18004EF45 (_SystemSettings--DataModel--CKeyboardAvailableLanguageSetting--Invoke_--_1_--dtor$1.c)
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180122CA0 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$1 @ 0x180122E66 (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSetting_ea_180122E66.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180121EF0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION **v1; // rdx
  void *result; // rax
  _RTL_CRITICAL_SECTION *v3; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(_RTL_CRITICAL_SECTION ***)a1;
    result = *(void **)(a1 + 8);
    v3 = **(_RTL_CRITICAL_SECTION ***)a1;
    **(_QWORD **)a1 = result;
    if ( v3 )
      return CLanguagesHubData::`scalar deleting destructor'(v3, (unsigned int)v1);
  }
  return result;
}
