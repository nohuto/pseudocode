/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x180040550
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch$1 @ 0x180040A52 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--AsimovSyntheticEvent_____ptr64_Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 (__fastcall ***a1)(_QWORD, _QWORD),
        __int64 (__fastcall ***a2)(_QWORD, _QWORD))
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = (**v3)(v3, 0LL);
      v3 += 91;
    }
    while ( v3 != a2 );
  }
  return result;
}
