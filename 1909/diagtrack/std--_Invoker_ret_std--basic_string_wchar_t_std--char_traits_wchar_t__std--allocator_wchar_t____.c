/*
 * XREFs of std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_e7b8d1faa1b68780b335d3d190923e81__&_ @ 0x180280780
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e7b8d1faa1b68780b335d3d190923e81__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802831D0 (std--_Func_impl_no_alloc__lambda_e7b8d1faa1b68780b335d3d190923e81__std--basic_strin_ea_1802831D0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x180282744 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_e7b8d1faa1b68780b335d3d190923e81____(
        char *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  signed int v4; // eax
  char v5; // di
  wchar_t *v6; // rdx
  char v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = (_QWORD *)winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
                   *a2,
                   &v9);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, &v8);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  v5 = v8;
  if ( v9 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
  v6 = L"Ok";
  if ( !v5 )
    v6 = L"Not Ok";
  std::wstring::wstring(a1, v6);
  return a1;
}
