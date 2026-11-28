/*
 * XREFs of ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180215BE0
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x180222700 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Buynode@AEBK@?$_Tree_comp_alloc@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z @ 0x1800EDEC8 (--$_Buynode@AEBK@-$_Tree_comp_alloc@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@.c)
 *     ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x18021433C (--$_Insert_hint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allo.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<gsl::details::span_iterator<gsl::span<long const,-1>,0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  __int64 v5; // rbp
  _DWORD *i; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  if ( *a2 != *a3 || a2[1] > a3[1] )
  {
    _o_terminate(a1);
    JUMPOUT(0x180215C8FLL);
  }
  result = (_QWORD *)*a2;
  v5 = *(_QWORD *)(*a3 + 8LL) + 4LL * a3[1];
  for ( i = (_DWORD *)(*(_QWORD *)(*a2 + 8LL) + 4LL * a2[1]); i != (_DWORD *)v5; ++i )
  {
    v7 = (__int64 *)*a1;
    v8 = std::_Tree_comp_alloc<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Buynode<unsigned long const &>(
           (__int64)a1,
           i);
    result = std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
               a1,
               &v9,
               v7,
               (int *)(v8 + 28),
               (_QWORD *)v8);
  }
  return result;
}
