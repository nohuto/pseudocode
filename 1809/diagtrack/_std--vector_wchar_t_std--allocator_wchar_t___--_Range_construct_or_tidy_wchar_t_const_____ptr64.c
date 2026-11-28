/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Range_construct_or_tidy_wchar_t_const_____ptr64__::_1_::catch$5 @ 0x180174FB3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1800BB7CC (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Range_construct_or_tidy_wchar_t_const_____ptr64__::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::vector<wchar_t>::_Tidy(*(_QWORD *)(a2 + 64));
  throw;
}
