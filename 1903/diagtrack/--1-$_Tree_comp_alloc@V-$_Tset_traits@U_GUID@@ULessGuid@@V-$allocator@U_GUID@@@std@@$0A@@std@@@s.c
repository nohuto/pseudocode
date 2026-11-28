/*
 * XREFs of ??1?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x180071EB4
 * Callers:
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0____std::allocator_std::_Tree_node__GUID_void________::_1_::dtor$0 @ 0x18023F5C9 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Tree_std--_Tset_traits.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::~_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
        void **a1)
{
  std::_Deallocate<16,0>(*a1, 0x30uLL);
}
