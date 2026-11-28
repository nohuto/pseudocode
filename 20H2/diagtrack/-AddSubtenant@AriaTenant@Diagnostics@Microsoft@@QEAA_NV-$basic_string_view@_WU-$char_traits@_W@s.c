/*
 * XREFs of ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801401DC
 * Callers:
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18013FFBC (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1800BF3E0 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAU-$_Tre.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C0B08 (--$_Buynode@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AriaTenant::AddSubtenant(__int64 a1, __m128i *a2)
{
  std::_Mutex_base *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  int v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  v4 = (std::_Mutex_base *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v5 = std::_Tree_node<std::wstring,void *>::_Buynode<std::allocator<std::_Tree_node<std::wstring,void *>>,std::wstring_view &>(
         a1 + 608,
         *(_QWORD *)(a1 + 608),
         a2);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
    (_QWORD *)(a1 + 608),
    (__int64)&v8,
    v6,
    v5 + 4,
    v5);
  std::_Mutex_base::unlock(v4);
  return v9;
}
