/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch$83 @ 0x1801212C3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch_83(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 192);
  memmove_0(*(void **)(a2 + 200), *(const void **)(a2 + 48), *(_QWORD *)(v3 + 8) - *(_QWORD *)(a2 + 48));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 216);
  throw;
}
