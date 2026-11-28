/*
 * XREFs of ??$construct@UReadResult@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@1@QEAUReadResult@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18003C84C
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18003C7C0 (--$_Uninitialized_move_al_unchecked@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V-$allocator@U.c)
 *     ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18003C898 (--$emplace_back@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18003CBC4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::ReadResult::ReadResult(a2, a3);
}
