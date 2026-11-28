/*
 * XREFs of ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180265E8C
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180265BD8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 * Callees:
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800E8A9C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@0AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180265B28 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        __int64 a1,
        __int64 a2,
        char **a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 136LL )
  {
    Microsoft::Diagnostics::ReadResult::ReadResult((__int64)a3, i);
    a3 += 17;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(a3, (Microsoft::Diagnostics::ReadResult *)a3);
  return a3;
}
