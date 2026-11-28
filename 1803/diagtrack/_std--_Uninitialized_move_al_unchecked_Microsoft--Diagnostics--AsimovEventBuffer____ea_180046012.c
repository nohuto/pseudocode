/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::catch$3 @ 0x180046012
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18003C61C (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 104),
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 96));
  throw;
}
