/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$31 @ 0x180051D33
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x1800556EC (-_Destroy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEve.c)
 *     ?deallocate@?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K@Z @ 0x180055A6C (-deallocate@-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@QEAAXQEAVAsimovSynthe.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch_31(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Destroy(a1, a2[20], a2[6]);
  std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>::deallocate(v3, a2[7], a2[21]);
  throw;
}
