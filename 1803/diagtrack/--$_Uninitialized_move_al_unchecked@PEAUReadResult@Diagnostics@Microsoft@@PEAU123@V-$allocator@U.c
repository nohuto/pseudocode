/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18003C7C0
 * Callers:
 *     ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18003C898 (--$emplace_back@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??$construct@UReadResult@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@1@QEAUReadResult@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18003C84C (--$construct@UReadResult@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocator@U.c)
 */

Microsoft::Diagnostics::ReadResult *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::ReadResult *a3)
{
  Microsoft::Diagnostics::ReadResult *v3; // rbx
  __int64 v5; // rdi
  Microsoft::Diagnostics::ReadResult *v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
        a1,
        v3,
        v5);
      v3 = (Microsoft::Diagnostics::ReadResult *)((char *)v3 + 136);
      v7 = v3;
      v5 += 136LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(a3, v7);
    throw;
  }
  return v3;
}
