/*
 * XREFs of std::_Func_impl_no_alloc__lambda_324e496e9639290e4869d31dd84440c3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180299FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x18012FAE4 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18013028C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_324e496e9639290e4869d31dd84440c3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  HSTRING v6; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = (HSTRING)a2;
  v3 = *(_QWORD **)(a1 + 8);
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v3 + 64LL))(*v3, &v7);
  winrt::check_hresult(v4);
  v6 = v7;
  std::wstring::wstring(a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return a2;
}
