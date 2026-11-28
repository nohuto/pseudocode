/*
 * XREFs of ??$_Buynode@AEBK@?$_Tree_comp_alloc@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z @ 0x1800E78A8
 * Callers:
 *     ??$_Insert_at@AEBKU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEBKU_Not_a_node_tag@1@@Z @ 0x1800E7C78 (--$_Insert_at@AEBKU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180210D20 (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 *     ?GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180273920 (-GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV-$basic_string.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@2@XZ @ 0x1800EA9AC (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@Q.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Buynode<unsigned long const &>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = *a2;
  return result;
}
