/*
 * XREFs of _std::_List_alloc_std::_List_base_types_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_________::_Buynode0_::_1_::catch$6 @ 0x18001C02E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@2@_K@Z @ 0x18001C508 (-deallocate@-$allocator@U-$_List_node@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@PEAX@std@@@std@@QEA.c)
 */

void __fastcall __noreturn std::_List_alloc_std::_List_base_types_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_________::_Buynode0_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<4>>,void *>>::deallocate(
    a1,
    *(_QWORD *)(a2 + 64));
  throw;
}
