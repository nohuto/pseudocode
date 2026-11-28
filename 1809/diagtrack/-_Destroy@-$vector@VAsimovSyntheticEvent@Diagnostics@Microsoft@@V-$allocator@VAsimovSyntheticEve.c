/*
 * XREFs of ?_Destroy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x1800556EC
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$31 @ 0x180051D33 (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft-_ea_180051D33.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Destroy(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _QWORD),
        __int64 (__fastcall ***a3)(_QWORD, _QWORD))
{
  __int64 (__fastcall ***v4)(_QWORD, _QWORD); // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = (**v4)(v4, 0LL);
      v4 += 105;
    }
    while ( v4 != a3 );
  }
  return result;
}
