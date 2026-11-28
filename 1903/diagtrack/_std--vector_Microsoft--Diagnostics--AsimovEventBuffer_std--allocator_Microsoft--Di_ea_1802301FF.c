/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::catch$31 @ 0x1802301FF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0@Z @ 0x18022DD30 (-_Destroy@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffer@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long___unsigned_long___Microsoft::Diagnostics::StorageBufferType____::_1_::catch_31(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 176),
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 56));
  std::_Deallocate<16,0>(*(void **)(a2 + 64), 160LL * *(_QWORD *)(a2 + 32));
  throw;
}
