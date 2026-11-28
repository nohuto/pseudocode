/*
 * XREFs of ??$_Buynode@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802508E8
 * Callers:
 *     ??$_Insert_at@AEBJU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@_NPEAU?$_Tree_node@JPEAX@1@AEBJU_Not_a_node_tag@1@@Z @ 0x180251C04 (--$_Insert_at@AEBJU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180253BCC (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long const &>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *result; // rax

  v3 = *a1;
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *((_DWORD *)result + 7) = *a2;
  *result = v3;
  result[1] = v3;
  result[2] = v3;
  *((_WORD *)result + 12) = 0;
  return result;
}
