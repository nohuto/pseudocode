/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801AF114
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@1@Z @ 0x1801A7F3C (--$_Insert_at@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Insert_hint_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState__&_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState__void_______::_1_::catch$45 @ 0x1802BA6D3 (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--Diagnostics--UtcWatchdog--ThreadState_std.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::UtcWatchdog::ThreadState_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState____0___::_Insert_nohint_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState__&_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::Diagnostics::UtcWatchdog::ThreadState__void_______::_1_::catch$38 @ 0x1802BA74F (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--Diagnostics--UtcWatchdog--Th_ea_1802BA74F.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801A77F0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Destroy_if_node(
        __int64 a1,
        char *a2)
{
  std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
    a1,
    a2);
}
