/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$72 @ 0x18005D268
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D448 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch_72(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx

  v3 = (char *)a2[17];
  v4 = a2[5];
  v5 = (__int64)&v3[2 * v4];
  v6 = &v3[v4];
  std::vector<unsigned char>::_Ucopy<unsigned char const *>(a1, &v3[v4], v5, v3);
  v7 = a2[16];
  std::_Move_unchecked<_GUID *,_GUID *>(v5, *(_QWORD *)(v7 + 8), v6);
  *(_QWORD *)(v7 + 8) = a2[18];
  throw;
}
