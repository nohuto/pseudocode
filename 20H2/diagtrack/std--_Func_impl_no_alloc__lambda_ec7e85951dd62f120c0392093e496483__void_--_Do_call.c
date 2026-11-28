/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180210A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180208080 (-_Destroy@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN.c)
 *     ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x180209500 (--$_Visit@U-$_Variant_assign_visitor@V-$basic_string@_WU-$char_traits@_W@std@@V-$al_ea_180209500.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x18020BE2C (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call(__int64 a1)
{
  _QWORD *v1; // rax
  bool v3; // cf
  __int64 v4; // rcx
  char v5; // r9
  char v6; // r8
  SC_HANDLE v7; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  __m128i v11; // [rsp+20h] [rbp-48h] BYREF
  SC_HANDLE__ v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[48]; // [rsp+38h] [rbp-30h] BYREF
  _DWORD *v14; // [rsp+70h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 40) < 8uLL;
  v4 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  v5 = *(_BYTE *)(a1 + 49);
  v6 = *(_BYTE *)(a1 + 48);
  v11.m128i_i64[1] = v4;
  v11.m128i_i64[0] = (__int64)v1;
  v7 = Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(&v12, &v11, v6, v5);
  v8 = *(_DWORD **)(a1 + 8);
  *v8 = *(_DWORD *)v7;
  v9 = *((char *)v7 + 40) + 1LL;
  v14 = v8 + 2;
  std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>>(
    v9,
    (__int64 *)&v14,
    (__int64)(v7 + 2));
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy((__int64)v13);
  return wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(*(_QWORD *)(a1 + 8) + 48LL));
}
