/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$2 @ 0x1802B0BD0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  size_t v3; // rax
  char *v4; // rcx
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx

  v3 = a2[15];
  v4 = (char *)a2[13];
  v5 = &v4[v3];
  v6 = &v4[2 * v3];
  memmove_0(v4, &v4[v3], v3);
  v7 = a2[12];
  memmove_0(v5, v6, *(_QWORD *)(v7 + 8) - (_QWORD)v6);
  *(_QWORD *)(v7 + 8) = a2[14];
  throw;
}
