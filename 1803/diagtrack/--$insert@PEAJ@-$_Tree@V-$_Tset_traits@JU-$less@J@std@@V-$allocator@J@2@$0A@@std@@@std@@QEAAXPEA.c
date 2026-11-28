/*
 * XREFs of ??$insert@PEAJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXPEAJ0@Z @ 0x1801AA27C
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_N@Z @ 0x1801B1220 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Buynode@AEAJ@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@1@AEAJ@Z @ 0x1801A89E8 (--$_Buynode@AEAJ@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@.c)
 *     ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x1801A9288 (--$_Insert_hint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allo.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<long *>(
        __int64 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v6 = *a1;
      v7 = std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long &>(
             (__int64)a1,
             v4);
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
        a1,
        &v8,
        v6,
        (int *)(v7 + 28),
        (char *)v7);
      ++v4;
    }
    while ( v4 != a3 );
  }
}
