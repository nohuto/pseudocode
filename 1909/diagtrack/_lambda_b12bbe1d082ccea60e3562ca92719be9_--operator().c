/*
 * XREFs of _lambda_b12bbe1d082ccea60e3562ca92719be9_::operator() @ 0x180280FAC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b12bbe1d082ccea60e3562ca92719be9__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180283020 (std--_Func_impl_no_alloc__lambda_b12bbe1d082ccea60e3562ca92719be9__std--basic_strin_ea_180283020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18026920C (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

char *__fastcall lambda_b12bbe1d082ccea60e3562ca92719be9_::operator()(_QWORD **a1, char *a2)
{
  _QWORD *v2; // rax
  signed int v4; // eax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 64LL))(*v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, v6);
  return a2;
}
