/*
 * XREFs of _std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch$2 @ 0x18024A634
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 80);
  if ( v2 )
    (**v2)(v2, 1LL);
  throw;
}
