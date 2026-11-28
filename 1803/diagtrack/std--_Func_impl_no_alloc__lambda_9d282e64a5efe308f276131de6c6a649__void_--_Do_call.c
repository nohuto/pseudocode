/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Do_call @ 0x180136730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N1@Z @ 0x18013160C (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 *     ?_Assign_from@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAX$$QEAV12@@Z @ 0x180135630 (-_Assign_from@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_K.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Do_call(__int64 a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rcx
  void *v4; // rdx
  unsigned int v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF

  v2 = (_DWORD *)Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
                   (__int64)&v5,
                   (const WCHAR *)(a1 + 16),
                   *(_BYTE *)(a1 + 48),
                   *(_BYTE *)(a1 + 49));
  v3 = *(_DWORD **)(a1 + 8);
  *v3 = *v2;
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Assign_from((__int64)(v3 + 2), (__int64)(v2 + 2));
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)v6);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 48LL), v4);
}
