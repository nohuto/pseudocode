/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_&___ptr64__::_1_::catch$12 @ 0x1801C5237
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_____ptr64__::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x30uLL);
  throw;
}
