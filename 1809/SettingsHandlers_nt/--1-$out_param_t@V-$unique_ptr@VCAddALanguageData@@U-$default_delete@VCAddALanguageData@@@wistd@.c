/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C24
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$1 @ 0x18003CEF1 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18003CEF1.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$5 @ 0x18003CF28 (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18003CF28.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18010608C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
        __int64 a1,
        unsigned int a2)
{
  CAddALanguageData *v2; // rbx
  CAddALanguageData **v3; // rdi
  CAddALanguageData *v4; // rcx
  void *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(CAddALanguageData **)(a1 + 8);
    v3 = *(CAddALanguageData ***)a1;
    v4 = **(CAddALanguageData ***)a1;
    if ( v2 != v4 )
    {
      if ( v4 )
        result = CAddALanguageData::`scalar deleting destructor'(v4, a2);
      *v3 = v2;
    }
  }
  return result;
}
