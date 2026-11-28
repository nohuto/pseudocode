/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buyheadnode_::_1_::catch$9 @ 0x180025EE8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180028394 (-deallocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@s.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buyheadnode_::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>::deallocate(
    *(_QWORD *)(a2 + 40),
    *(_QWORD *)(a2 + 32),
    1LL);
  throw;
}
