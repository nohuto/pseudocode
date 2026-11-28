/*
 * XREFs of ??$_Buynode@AEBJ@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x180203FBC
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180205858 (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@2@XZ @ 0x180210618 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@Q.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long const &>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = *a2;
  return result;
}
