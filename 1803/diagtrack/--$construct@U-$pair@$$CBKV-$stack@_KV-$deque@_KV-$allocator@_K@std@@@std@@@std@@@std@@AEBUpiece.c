/*
 * XREFs of ??$construct@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800233A8
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001E0B8 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_Tree__ea_18001E0B8.c)
 * Callees:
 *     ??$?0AEBK$$Z$$V@?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBK@1@V?$tuple@$$V@1@@Z @ 0x18001DA8C (--$-0AEBK$$Z$$V@-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@QEAA@Up.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18002E894 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::construct<std::pair<unsigned long const,std::stack<unsigned __int64>>,std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  _BYTE *v9; // [rsp+20h] [rbp-38h]
  __int64 *v10; // [rsp+28h] [rbp-30h]
  void *v11; // [rsp+30h] [rbp-28h]

  v11 = operator new(0x30uLL, a2);
  v9 = (_BYTE *)std::forward<unsigned long const &>(a5);
  v10 = (__int64 *)std::forward<unsigned long const &>(a4);
  v5 = (_BYTE *)std::forward<unsigned long const &>(a3);
  LOBYTE(v6) = *v9;
  LOBYTE(v7) = *v5;
  return ____0AEBK__Z__V___pair___CBKV__stack__KV__deque__KV__allocator__K_std___std___std___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBK_1_V__tuple___V_1__Z(
           (__int64)v11,
           v7,
           *v10,
           v6);
}
