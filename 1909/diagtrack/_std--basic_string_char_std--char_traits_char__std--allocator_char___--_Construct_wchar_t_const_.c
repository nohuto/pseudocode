/*
 * XREFs of _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_wchar_t_const____::_1_::catch$0 @ 0x1802089BA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_wchar_t_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy_deallocate(*(_QWORD *)(a2 + 64));
  throw;
}
