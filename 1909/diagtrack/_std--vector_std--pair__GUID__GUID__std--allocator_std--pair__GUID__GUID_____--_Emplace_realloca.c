/*
 * XREFs of _std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch$40 @ 0x18015915B
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair__GUID__GUID__std::allocator_std::pair__GUID__GUID_____::_Emplace_reallocate_std::pair__GUID__GUID____::_1_::catch_40(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), 32LL * *(_QWORD *)(a2 + 96));
  throw;
}
