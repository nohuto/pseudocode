/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$0 @ 0x1802B7200
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18017A45C (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 112),
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(1040LL * *(_QWORD *)(a2 + 120)));
  throw;
}
