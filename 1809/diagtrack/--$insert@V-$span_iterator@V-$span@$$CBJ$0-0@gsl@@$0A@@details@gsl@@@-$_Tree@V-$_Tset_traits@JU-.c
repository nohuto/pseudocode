/*
 * XREFs of ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180205858
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18020C6D4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Buynode@AEBJ@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x180203FBC (--$_Buynode@AEBJ@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@.c)
 *     ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x180204DE0 (--$_Insert_hint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allo.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<gsl::details::span_iterator<gsl::span<long const,-1>,0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  while ( 1 )
  {
    if ( *a2 == *a3 )
    {
      result = a3[1];
      if ( a2[1] == result )
        break;
    }
    v7 = a2[1];
    if ( v7 == *(_QWORD *)*a2
      || (v8 = (__int64 *)*a1,
          v9 = std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long const &>(
                 (__int64)a1,
                 (_DWORD *)(*(_QWORD *)(*a2 + 8LL) + 4 * v7)),
          std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
            a1,
            &v10,
            v8,
            (int *)(v9 + 28),
            (_QWORD *)v9),
          v7 = a2[1],
          v7 < 0)
      || v7 == *(_QWORD *)*a2 )
    {
      _o_terminate(v7);
      __debugbreak();
    }
    a2[1] = v7 + 1;
  }
  return result;
}
