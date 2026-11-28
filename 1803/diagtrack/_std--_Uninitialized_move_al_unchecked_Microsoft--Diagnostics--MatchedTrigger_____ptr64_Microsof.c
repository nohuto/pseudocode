/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch$6 @ 0x1800F2A71
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800F1924 (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::MatchedTrigger_____ptr64_Microsoft::Diagnostics::MatchedTrigger_____ptr64_std::allocator_Microsoft::Diagnostics::MatchedTrigger____::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
