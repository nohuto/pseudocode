/*
 * XREFs of ??1?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180138FC0
 * Callers:
 *     _std::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0____std::allocator_std::_Tree_node_unsigned___int64_void_____ptr64______::_1_::dtor$0 @ 0x180148607 (_std--_Tree_std--_Tset_traits_unsigned___int64_std--less_unsigned___int64__std--all_ea_180148607.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_comp_alloc<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::~_Tree_comp_alloc<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
        char **a1)
{
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
