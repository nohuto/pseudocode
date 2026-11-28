/*
 * XREFs of ?clear@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003D0E4
 * Callers:
 *     ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003CF74 (-FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D014 (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@KPEAX@std@@@1@PEAU?$_Tree_node@KPEAX@1@@Z @ 0x18003D124 (--$_Erase_tree@V-$allocator@U-$_Tree_node@KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@K@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  result = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Erase_tree<std::allocator<std::_Tree_node<unsigned long,void *>>>(
             a1,
             a1,
             *(_QWORD *)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
  return result;
}
