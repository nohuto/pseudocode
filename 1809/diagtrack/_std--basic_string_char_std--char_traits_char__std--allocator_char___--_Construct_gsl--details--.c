/*
 * XREFs of _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch$0 @ 0x1800F3DCA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy_deallocate(*(_QWORD *)(a2 + 96));
  throw;
}
