/*
 * XREFs of ??$emplace@U?$pair@J_J@std@@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@J_J@1@@Z @ 0x180256968
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C064 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBJ_J@std@@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBJ_J@1@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@1@@Z @ 0x180255330 (--$_Insert_nohint@AEAU-$pair@$$CBJ_J@std@@PEAU-$_Tree_node@U-$pair@$$CBJ_J@std@@PEAX@2@@-$_Tree@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::emplace<std::pair<long,__int64>>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r8

  v6 = *a1;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  v8 = *a3;
  *((_DWORD *)v7 + 8) = v8;
  v7[5] = *((_QWORD *)a3 + 1);
  *v7 = v6;
  v7[1] = v6;
  v7[2] = v6;
  *((_WORD *)v7 + 12) = 0;
  std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Insert_nohint<std::pair<long const,__int64> &,std::_Tree_node<std::pair<long const,__int64>,void *> *>(
    a1,
    a2,
    v8,
    (_DWORD *)v7 + 8,
    (char *)v7);
  return a2;
}
