/*
 * XREFs of ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1801AB16C
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$32 @ 0x1801AAC04 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$0 @ 0x1801B1DF9 (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@2@V32@0@Z @ 0x1801B57A0 (-erase@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA-AV-$_Tree_c.c)
 */

void __fastcall std::set<long>::~set<long>(char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::erase(a1, &v2, *(_QWORD *)*a1, *a1);
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
