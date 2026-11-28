/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18028A39C (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

char **__fastcall std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  char **v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char ***))(***(_QWORD ***)(a1 + 8) + 88LL))(**(_QWORD **)(a1 + 8), &v7);
  winrt::check_hresult(v3);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, (char)v7, v4, v5);
  return a2;
}
