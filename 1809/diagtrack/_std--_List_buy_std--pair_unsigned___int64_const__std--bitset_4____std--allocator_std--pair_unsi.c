/*
 * XREFs of _std::_List_buy_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_______::_Buynode_unsigned___int64_&___ptr64_std::bitset_4__&___ptr64__::_1_::catch$2 @ 0x18001A763
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@2@_K@Z @ 0x18001CA44 (-deallocate@-$allocator@U-$_List_node@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@PEAX@std@@@std@@QEA.c)
 */

void __fastcall __noreturn std::_List_buy_std::pair_unsigned___int64_const__std::bitset_4____std::allocator_std::pair_unsigned___int64_const__std::bitset_4_______::_Buynode_unsigned___int64_____ptr64_std::bitset_4______ptr64__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::bitset<4>>,void *>>::deallocate(
    a1,
    *(_QWORD *)(a2 + 64));
  throw;
}
