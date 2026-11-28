/*
 * XREFs of _std::_Builder_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch$2 @ 0x1803FDAB3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Builder_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 80);
  if ( v2 )
    (**v2)(v2, 1LL);
  throw;
}
