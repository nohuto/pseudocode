/*
 * XREFs of ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E15A0
 * Callers:
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801DDEE0 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F3690 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AriaTenant::AddSubtenant(__int64 a1, const void **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
    (__int64 *)(a1 + 608),
    (__int64)v8,
    a2);
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
  return v8[8];
}
