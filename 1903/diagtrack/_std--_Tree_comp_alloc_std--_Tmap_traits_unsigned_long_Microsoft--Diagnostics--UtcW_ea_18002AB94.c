/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Buyheadnode_::_1_::catch$12 @ 0x18002AB94
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x18002CED8 (-deallocate@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@Utc.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Buyheadnode_::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::deallocate(
    *(_QWORD *)(a2 + 40),
    *(_QWORD *)(a2 + 32),
    1LL);
  throw;
}
