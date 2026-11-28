/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800409EC
 * Callers:
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x180040D4C (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x180040AC4 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 */

__int64 (__fastcall ***__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, _QWORD)))(_QWORD, _QWORD)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  __int64 v5; // rdi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD); // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        a1,
        v3,
        v5);
      v3 += 91;
      v7 = v3;
      v5 += 728LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(a3, v7);
    throw;
  }
  return v3;
}
