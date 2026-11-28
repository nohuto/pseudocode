/*
 * XREFs of ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z @ 0x18003640C
 * Callers:
 *     ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18002D444 (--$_Freenode0@V-$allocator@U-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@@std@@@-$_Tree_node@U-$pa.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_unsigned_long_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__unsigned_long____0___::_Buyheadnode_::_1_::catch$9 @ 0x1800342C4 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_unsigned_long_std--less_unsi_ea_1800342C4.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_unsigned_long_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__unsigned_long____0___::_Buynode0_::_1_::catch$21 @ 0x180034663 (_std--_Tree_comp_alloc_std--_Tmap_traits_unsigned_long_unsigned_long_std--less_unsi_ea_180034663.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(40 * a3));
}
