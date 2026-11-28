/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$74 @ 0x18006712B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch_74(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 128);
  std::vector<unsigned char>::_Ucopy<unsigned char const *>(
    a1,
    *(void **)(a2 + 152),
    *(_QWORD *)(v3 + 8),
    *(void **)(a2 + 136));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 144);
  throw;
}
