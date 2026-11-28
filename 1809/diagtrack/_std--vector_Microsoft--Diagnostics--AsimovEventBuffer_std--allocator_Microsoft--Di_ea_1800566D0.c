/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&___ptr64_unsigned_long_&___ptr64_Microsoft::Diagnostics::StorageBufferType_&___ptr64__::_1_::catch$31 @ 0x1800566D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0@Z @ 0x18004FB5C (-_Destroy@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffer@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_____ptr64_unsigned_long_____ptr64_Microsoft::Diagnostics::StorageBufferType_____ptr64__::_1_::catch_31(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 176),
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 64));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(160LL * *(_QWORD *)(a2 + 184)));
  throw;
}
