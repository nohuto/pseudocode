/*
 * XREFs of _lambda_37ca67e547b04ee75e9c9507382c1684_::operator() @ 0x18008FC4C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___::_ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___ @ 0x18008EED0 (wil--details--ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___--_ScopeExitFn__lambda_37ca.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009303C (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-BV-$basic_string@GU-$char_traits@G@std.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A0B50 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_37ca67e547b04ee75e9c9507382c1684_::operator()(Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  __int64 FullName; // rax
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-58h] BYREF
  _Mtx_t v6; // [rsp+28h] [rbp-50h] BYREF
  char v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-40h]
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  v8 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::SettingsEndpoint *)((char *)*a1 + 656));
  FullName = Microsoft::Diagnostics::SettingsEndpoint::GetFullName(a1[1], v9);
  v3 = *((_QWORD *)*a1 + 93);
  std::_Hash<std::_Umap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::lower_bound(
    (char *)*a1 + 736,
    &v5,
    FullName);
  LOBYTE(v3) = v5 == v3;
  std::wstring::_Tidy_deallocate((__int64)v9);
  if ( !(_BYTE)v3 )
    Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(a1[1]);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
