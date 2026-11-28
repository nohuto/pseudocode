/*
 * XREFs of ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x18020FFC8
 * Callers:
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F1B4 (-GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F3F0 (-GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020E8F0 (-CopyLocal@-$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall CSettingsManager::_GetFamilySafetyLevel(CSettingsManager *this)
{
  Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings> *p_gitPtrWPCSettings; // rbx
  IAgileReference *v2; // rdx
  Windows::FamilySafety::Internal::SearchRestriction v3; // ebx
  Windows::FamilySafety::Internal::SearchRestriction sr; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettings> spWPCSettings; // [rsp+38h] [rbp+10h] BYREF

  spWPCSettings.ptr_ = 0LL;
  p_gitPtrWPCSettings = &this->_gitPtrWPCSettings;
  sr = SearchRestriction_None;
  if ( this->_gitPtrWPCSettings._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWPCSettings);
    if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::CopyLocal(
                p_gitPtrWPCSettings,
                v2,
                (void **)&spWPCSettings.ptr_) >= 0 )
    {
      if ( spWPCSettings.ptr_ )
        spWPCSettings.ptr_->get_SearchRestriction(spWPCSettings.ptr_, &sr);
    }
  }
  v3 = sr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWPCSettings);
  return (unsigned int)v3;
}
