/*
 * XREFs of ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180024AEC
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180022FB0 (-DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018668 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800275DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18003047C (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[40]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v9 = 0LL;
  v6 = qword_1804637B8;
  v7 = qword_1804637B0;
  if ( qword_1804637B8 )
    _InterlockedIncrement((volatile signed __int32 *)(qword_1804637B8 + 8));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    &v9,
    v7,
    v6);
  std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
    a1 + 32,
    &v11,
    a2);
  if ( v11 == *(_QWORD *)(a1 + 32) )
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  v8 = std::wstring::wstring(v10, v11 + 48);
  SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(v9, v8, a3);
  if ( *((_QWORD *)&v9 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9 + 1));
}
