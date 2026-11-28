/*
 * XREFs of _lambda_d3c0678ea6b18cf70d1b2b5654600520_::operator() @ 0x18025689C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d3c0678ea6b18cf70d1b2b5654600520__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180258930 (std--_Func_impl_no_alloc__lambda_d3c0678ea6b18cf70d1b2b5654600520__std--basic_strin_ea_180258930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180257ABC (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

void *__fastcall lambda_d3c0678ea6b18cf70d1b2b5654600520_::operator()(_QWORD **a1, void *a2)
{
  _QWORD *v2; // rax
  signed int v4; // eax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 64LL))(*v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  Microsoft::Diagnostics::Utils::String::FromBool(a2);
  return a2;
}
