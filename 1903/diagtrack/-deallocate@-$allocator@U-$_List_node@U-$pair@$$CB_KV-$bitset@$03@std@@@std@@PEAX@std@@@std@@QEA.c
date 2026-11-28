/*
 * XREFs of ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@2@_K@Z @ 0x180017C20
 * Callers:
 *     _std::_List_buy_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_______::_Buynode_unsigned___int64_&_std::bitset_4__&__::_1_::catch$3 @ 0x18001644F (_std--_List_buy_std--pair_unsigned___int64_const__std--bitset_4____std--allocator_std--pair_unsi.c)
 *     _std::_List_alloc_std::_List_base_types_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_________::_Buynode0_::_1_::catch$6 @ 0x180017746 (_std--_List_alloc_std--_List_base_types_std--pair_unsigned___int64_const__std--bitset_4____std--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<4>>,void *>>::deallocate(
        __int64 a1,
        void *a2)
{
  std::_Deallocate<16,0>(a2, 0x20uLL);
}
