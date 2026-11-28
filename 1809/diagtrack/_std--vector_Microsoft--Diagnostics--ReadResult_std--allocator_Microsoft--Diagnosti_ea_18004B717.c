/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::catch$31 @ 0x18004B717
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUReadResult@Diagnostics@Microsoft@@0@Z @ 0x18004FB20 (-_Destroy@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Micro.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::catch_31(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::ReadResult>::_Destroy(a1, *(_QWORD *)(a2 + 160), *(_QWORD *)(a2 + 48));
  std::_Deallocate<16,0>(*(void **)(a2 + 56), (const struct std::nothrow_t *)(136LL * *(_QWORD *)(a2 + 168)));
  throw;
}
