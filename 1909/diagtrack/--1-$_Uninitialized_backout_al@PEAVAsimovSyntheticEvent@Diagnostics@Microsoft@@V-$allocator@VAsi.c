/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004C4DC
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor$20 @ 0x18004BC1F (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft--Diagnostics-.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor$24 @ 0x18004BC2B (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft-_ea_18004BC2B.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor$28 @ 0x18004BC37 (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft-_ea_18004BC37.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovSyntheticEvent *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::AsimovSyntheticEvent *>(
        __int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, _QWORD); // rdi
  __int64 (__fastcall ***i)(_QWORD, _QWORD); // rbx
  __int64 result; // rax

  v1 = *(__int64 (__fastcall ****)(_QWORD, _QWORD))(a1 + 8);
  for ( i = *(__int64 (__fastcall ****)(_QWORD, _QWORD))a1; i != v1; i += 130 )
    result = (**i)(i, 0LL);
  return result;
}
