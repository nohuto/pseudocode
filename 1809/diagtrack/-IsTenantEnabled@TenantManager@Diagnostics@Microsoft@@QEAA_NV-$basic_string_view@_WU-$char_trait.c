/*
 * XREFs of ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D4D58
 * Callers:
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::TenantManager::IsTenantEnabled(__int64 *a1, __m128i *a2)
{
  unsigned __int64 v4; // r8
  const wchar_t *v5; // rdx
  _Mtx_t v6; // rbx
  bool IsEnabled; // bl
  int v8; // eax
  _Mtx_t v10[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h]
  __m128i v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v11 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  *(_OWORD *)v10 = *(_OWORD *)&off_180271780;
  v12 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v12.m128i_i8, (__int128 *)v10) )
  {
    v4 = 6LL;
    v5 = L"P-ARIA";
  }
  else
  {
    v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v5 = (const wchar_t *)a2->m128i_i64[0];
  }
  std::wstring::assign((char *)v13, v5, v4);
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
    a1,
    v10,
    v13);
  v6 = v10[0];
  if ( v10[0] == (_Mtx_t)*a1 )
  {
    IsEnabled = 0;
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v10,
      (struct _Mtx_internal_imp_t *)(*((_QWORD *)v10[0] + 8) + 8LL));
    IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled(*((Microsoft::Diagnostics::Tenant **)v6 + 8));
    if ( LOBYTE(v10[1]) )
    {
      v8 = _Mtx_unlock(v10[0]);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return IsEnabled;
}
