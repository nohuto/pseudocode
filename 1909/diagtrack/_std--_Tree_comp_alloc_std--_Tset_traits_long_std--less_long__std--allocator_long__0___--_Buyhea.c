/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tset_traits_long_std::less_long__std::allocator_long__0___::_Buyheadnode_::_1_::catch$8 @ 0x1800F0F9F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tset_traits_long_std::less_long__std::allocator_long__0___::_Buyheadnode_::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 0x20uLL);
  throw;
}
