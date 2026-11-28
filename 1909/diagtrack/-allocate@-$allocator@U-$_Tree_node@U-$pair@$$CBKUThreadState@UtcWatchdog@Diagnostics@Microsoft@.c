/*
 * XREFs of ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x1800370B0
 * Callers:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180035070 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180035500 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18004BC80 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 */

__int64 __fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>::allocate(
        __int64 a1,
        __int64 a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<40>(a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
