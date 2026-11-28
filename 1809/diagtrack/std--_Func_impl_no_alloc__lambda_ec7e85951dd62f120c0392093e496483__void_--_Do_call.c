/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180180730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ??$?4JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$tuple@AEAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@QEAAAEAV01@$$QEAU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@1@@Z @ 0x180173BF4 (--$-4JV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@@@-$.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x180179410 (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // r9
  char v5; // r8
  _DWORD *v6; // rax
  void *v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1 + 16;
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_BYTE *)(a1 + 49);
  v5 = *(_BYTE *)(a1 + 48);
  v8.m128i_i64[0] = v2;
  v8.m128i_i64[1] = v3;
  v6 = (_DWORD *)Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper((__int64)&v9, &v8, v5, v4);
  v8.m128i_i64[1] = *(_QWORD *)(a1 + 8);
  v8.m128i_i64[0] = v8.m128i_i64[1] + 8;
  std::tuple<long &,std::variant<std::wstring,__int64,unsigned __int64,double> &>::operator=<long,std::variant<std::wstring,__int64,unsigned __int64,double>>(
    v8.m128i_i64,
    v6);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)v10);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 48LL), v7);
}
