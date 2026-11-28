/*
 * XREFs of _std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$148 @ 0x1801DD72D
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@1@QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x1801DD548 (--$destroy@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@@-$.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch_148(
        __int64 a1,
        __int64 a2)
{
  std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
    a1,
    (_QWORD *)(*(_QWORD *)(a2 + 136) + 32LL * *(_QWORD *)(a2 + 128)));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x20uLL);
  throw;
}
