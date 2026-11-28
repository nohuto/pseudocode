/*
 * XREFs of ??1?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x18008856C
 * Callers:
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0____std::allocator_std::_Tree_node__GUID_void_____ptr64______::_1_::dtor$0 @ 0x1802238BB (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Tree_std--_Tset_traits.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::~_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
        void **a1)
{
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
