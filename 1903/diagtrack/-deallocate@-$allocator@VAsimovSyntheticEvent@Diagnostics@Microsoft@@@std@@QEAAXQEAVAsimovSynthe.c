/*
 * XREFs of ?deallocate@?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K@Z @ 0x180046758
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$31 @ 0x180041873 (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft-_ea_180041873.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 1040 * a3);
}
