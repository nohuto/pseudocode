/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Buyheadnode_::_1_::catch$9 @ 0x180140C46
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Buyheadnode_::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x28uLL);
  throw;
}
