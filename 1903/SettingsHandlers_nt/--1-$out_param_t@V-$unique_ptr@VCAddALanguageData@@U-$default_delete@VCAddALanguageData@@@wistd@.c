/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18004ACDC
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$2 @ 0x18004DF8C (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18004DF8C.c)
 *     _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollectionAsync_::_1_::dtor$7 @ 0x18004DFCF (_SystemSettings--DataModel--CKeyboardAvailableLanguageCollectionSetting--GetSetting_ea_18004DFCF.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18012108C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
        __int64 a1)
{
  CAddALanguageData **v1; // rdx
  void *result; // rax
  CAddALanguageData *v3; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(CAddALanguageData ***)a1;
    result = *(void **)(a1 + 8);
    v3 = **(CAddALanguageData ***)a1;
    **(_QWORD **)a1 = result;
    if ( v3 )
      return CAddALanguageData::`scalar deleting destructor'(v3, (unsigned int)v1);
  }
  return result;
}
