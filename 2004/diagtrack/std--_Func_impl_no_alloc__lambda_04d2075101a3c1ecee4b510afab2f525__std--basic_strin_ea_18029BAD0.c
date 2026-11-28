/*
 * XREFs of std::_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetDisplayNameLocalized@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolver@UIApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18012DC34 (-GetDisplayNameLocalized@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolver.c)
 *     ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x180299EAC (-ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  _QWORD *DisplayNameLocalized; // rax
  int v4; // eax
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  char **v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  DisplayNameLocalized = winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolver<winrt::Windows::Internal::StateRepository::IApplicationResourceResolver>::GetDisplayNameLocalized(
                           *(__int64 **)(a1 + 16),
                           &v9);
  v4 = (*(__int64 (__fastcall **)(_QWORD, char ***))(*(_QWORD *)*DisplayNameLocalized + 64LL))(
         *DisplayNameLocalized,
         &v8);
  winrt::check_hresult(v4);
  v7 = (int)v8;
  Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString(v5, a2, &v7);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  return a2;
}
