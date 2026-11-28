/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch$1 @ 0x180040A52
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x180040550 (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 88),
    *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a2 + 80));
  throw;
}
