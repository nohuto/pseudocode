/*
 * XREFs of ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x180037518
 * Callers:
 *     ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18002F2E8 (--$_Freenode0@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micro.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Buyheadnode_::_1_::catch$12 @ 0x1800351D4 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_Microsoft--Diagnostics--UtcW_ea_1800351D4.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Buynode0_::_1_::catch$15 @ 0x180035665 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_Microsoft--Diagnostics--UtcW_ea_180035665.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 40 * a3);
}
