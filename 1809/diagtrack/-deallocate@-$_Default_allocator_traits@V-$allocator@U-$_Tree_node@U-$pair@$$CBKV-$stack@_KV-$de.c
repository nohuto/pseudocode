/*
 * XREFs of ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180036438
 * Callers:
 *     ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18002D49C (--$_Freenode0@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buyheadnode_::_1_::catch$9 @ 0x180034450 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_std--stack_unsigned___int64__ea_180034450.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buynode0_::_1_::catch$21 @ 0x180034877 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_std--stack_unsigned___int64__ea_180034877.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(80 * a3));
}
