/*
 * XREFs of ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@PEAU?$_Tree_node@_KPEAX@1@@Z @ 0x180135D68
 * Callers:
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180135080 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_stri.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180135D38 (--1-$_Tree@V-$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@PEAU?$_Tree_node@_KPEAX@1@@Z @ 0x180135D68 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_sim.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801506A4 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801A438C (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     _std::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Copy_nodes_std::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Copy_tag__::_1_::catch$0 @ 0x1802C1CFA (_std--_Tree_std--_Tset_traits_unsigned___int64_std--less_unsigned___int64__std--all_ea_1802C1CFA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@PEAU?$_Tree_node@_KPEAX@1@@Z @ 0x180135D68 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_sim.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rbx
  char *v6; // rcx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x28);
  }
}
