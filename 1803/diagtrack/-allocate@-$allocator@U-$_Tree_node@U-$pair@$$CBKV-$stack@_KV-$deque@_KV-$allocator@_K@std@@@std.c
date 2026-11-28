/*
 * XREFs of ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180027D70
 * Callers:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180025D94 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@st.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180026134 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

void *__fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  return std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x50uLL);
}
