/*
 * XREFs of ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@2@XZ @ 0x180210618
 * Callers:
 *     ??$_Buynode@AEBJ@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x180203FBC (--$_Buynode@AEBJ@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode0(
        _QWORD *a1)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
