/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Range_construct_or_tidy_unsigned_char_const_____ptr64__::_1_::catch$8 @ 0x1801C6E45
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Range_construct_or_tidy_unsigned_char_const_____ptr64__::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  std::vector<unsigned char>::_Tidy(*(_QWORD *)(a2 + 64));
  throw;
}
