/*
 * XREFs of ?IsLanguageFeatureAvailable@CLanguageAvailableFeaturesProvider@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18005229C
 * Callers:
 *     ?IsHandwritingFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044A50 (-IsHandwritingFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_N.c)
 *     ?IsSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B80 (-IsSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ.c)
 *     ?IsTextToSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044BE0 (-IsTextToSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800588D8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800588D8.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

bool __fastcall CLanguageAvailableFeaturesProvider::IsLanguageFeatureAvailable(__int64 *a1, __int64 a2, int a3)
{
  bool v6; // bl
  __int64 *v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 29, &v11);
  switch ( a3 )
  {
    case 4:
      v7 = a1 + 46;
      goto LABEL_8;
    case 8:
      v7 = a1 + 38;
      goto LABEL_8;
    case 16:
      v7 = a1 + 54;
LABEL_8:
      v8 = *v7;
      std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
        v7,
        &v10,
        a2);
      v6 = v10 != v8;
      goto LABEL_9;
  }
  v6 = 0;
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v11);
  return v6;
}
