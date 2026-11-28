/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029C110
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180288FCC (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

char **__fastcall std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  int v3; // eax
  char **v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char ***))(***(_QWORD ***)(a1 + 8) + 88LL))(**(_QWORD **)(a1 + 8), &v5);
  winrt::check_hresult(v3);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, (char)v5);
  return a2;
}
