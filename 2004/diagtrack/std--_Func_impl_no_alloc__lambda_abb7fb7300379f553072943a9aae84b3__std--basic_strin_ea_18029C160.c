/*
 * XREFs of std::_Func_impl_no_alloc__lambda_abb7fb7300379f553072943a9aae84b3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029C160
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x18029B380 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Func_impl_no_alloc__lambda_abb7fb7300379f553072943a9aae84b3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  char v5; // di
  wchar_t *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char **v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
         *(void (__fastcall *****)(_QWORD, void *, _QWORD **))(a1 + 8),
         &v8);
  v4 = (*(__int64 (__fastcall **)(_QWORD, char ***))(*(_QWORD *)*v3 + 48LL))(*v3, &v9);
  winrt::check_hresult(v4);
  v5 = (char)v9;
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  v6 = L"Ok";
  if ( !v5 )
    v6 = L"Not Ok";
  std::wstring::wstring(a2, v6);
  return a2;
}
