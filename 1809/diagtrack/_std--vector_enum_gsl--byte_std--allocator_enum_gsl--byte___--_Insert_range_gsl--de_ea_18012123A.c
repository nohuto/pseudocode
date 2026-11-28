/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch$81 @ 0x18012123A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0____::_1_::catch_81(
        __int64 a1,
        _QWORD *a2)
{
  size_t v3; // rax
  char *v4; // rcx
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx

  v3 = a2[6];
  v4 = (char *)a2[25];
  v5 = &v4[v3];
  v6 = &v4[2 * v3];
  memmove_0(v4, &v4[v3], v3);
  v7 = a2[24];
  memmove_0(v5, v6, *(_QWORD *)(v7 + 8) - (_QWORD)v6);
  *(_QWORD *)(v7 + 8) = a2[27];
  throw;
}
