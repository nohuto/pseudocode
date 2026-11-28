/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18015AD04
 * Callers:
 *     _std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void___::_Buynode_std::allocator_std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void______std::piecewise_construct_t_const_&_std::tuple__GUID_const_&__std::tuple_____::_1_::dtor$0 @ 0x1802AAB58 (_std--_Tree_node_std--pair__GUID_const__std--array_unsigned_short_64____void___--_Buynode_std--a.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0xB0);
}
