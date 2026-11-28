/*
 * XREFs of _lambda_eaf229ff71881f81191ed8c29ed7c130_::operator() @ 0x1800AAA64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_eaf229ff71881f81191ed8c29ed7c130__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1800BB120 (std--_Func_impl_no_alloc__lambda_eaf229ff71881f81191ed8c29ed7c130__bool_std--basic__ea_1800BB120.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800404DC (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800A717C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VSettingsEndpoin.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A94E8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800AB498 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_eaf229ff71881f81191ed8c29ed7c130_::operator()(__int64 *a1, __m128i *a2)
{
  Microsoft::Diagnostics::SettingsEndpoint *v4; // rbx
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = *a2;
  Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(&v7, &v6);
  v4 = v7;
  if ( v7 )
  {
    if ( (unsigned __int16)(*((_WORD *)v7 + 5) - 3) <= 1u )
    {
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring_view &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
        a1[1] + 688,
        (__int64)&v6,
        a2,
        (__int64 *)&v7);
      v4 = v7;
    }
  }
  else
  {
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*a1, a2);
  }
  if ( v4 )
  {
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v4);
    operator delete(v4, (const struct std::nothrow_t *)0xC8);
  }
  return 1;
}
