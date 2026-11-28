/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_unsigned_long_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__unsigned_long____0___::_Buyheadnode_::_1_::catch$9 @ 0x180025D5C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z @ 0x180028364 (-deallocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAXQEAU-$_Tree_node@.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_unsigned_long_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__unsigned_long____0___::_Buyheadnode_::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::deallocate(
    *(_QWORD *)(a2 + 40),
    *(_QWORD *)(a2 + 32),
    1LL);
  throw;
}
