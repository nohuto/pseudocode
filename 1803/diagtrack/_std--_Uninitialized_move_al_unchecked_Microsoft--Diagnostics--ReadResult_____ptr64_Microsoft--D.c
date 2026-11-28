/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ReadResult_____ptr64_Microsoft::Diagnostics::ReadResult_____ptr64_std::allocator_Microsoft::Diagnostics::ReadResult____::_1_::catch$1 @ 0x18003C826
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@0AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18003C5E8 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ReadResult_____ptr64_Microsoft::Diagnostics::ReadResult_____ptr64_std::allocator_Microsoft::Diagnostics::ReadResult____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
    *(Microsoft::Diagnostics::ReadResult **)(a2 + 88),
    *(Microsoft::Diagnostics::ReadResult **)(a2 + 80));
  throw;
}
