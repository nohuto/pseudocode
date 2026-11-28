/*
 * XREFs of ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x1801CD6AC
 * Callers:
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC744 (-GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC9A0 (-GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSettingsManager::_GetFamilySafetyLevel(CSettingsManager *this)
{
  Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings> *p_gitPtrWPCSettings; // rbx
  int v2; // eax
  Windows::FamilySafety::Internal::IUserSettings *ptr; // rcx
  Windows::FamilySafety::Internal::SearchRestriction v4; // ebx
  Windows::FamilySafety::Internal::SearchRestriction sr; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettings> spWPCSettings; // [rsp+38h] [rbp+10h] BYREF

  spWPCSettings.ptr_ = 0LL;
  p_gitPtrWPCSettings = &this->_gitPtrWPCSettings;
  sr = SearchRestriction_None;
  if ( this->_gitPtrWPCSettings.m_agileRef.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWPCSettings);
    if ( p_gitPtrWPCSettings->m_agileRef.ptr_ )
    {
      v2 = Microsoft::WRL::AgileRef::InternalResolve(
             &p_gitPtrWPCSettings->m_agileRef,
             &GUID_f49db551_2e53_4a90_8896_0122e803ac77,
             (void **)&spWPCSettings.ptr_);
      ptr = spWPCSettings.ptr_;
    }
    else
    {
      ptr = 0LL;
      v2 = -2147024809;
      spWPCSettings.ptr_ = 0LL;
    }
    if ( v2 >= 0 && ptr )
      ptr->get_SearchRestriction(ptr, &sr);
  }
  v4 = sr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWPCSettings);
  return (unsigned int)v4;
}
