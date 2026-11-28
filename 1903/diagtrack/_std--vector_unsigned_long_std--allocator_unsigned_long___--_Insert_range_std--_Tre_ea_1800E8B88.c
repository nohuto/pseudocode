/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$84 @ 0x1800E8B88
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D448 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_84(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // r9
  __int64 v4; // rax
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx

  v3 = (char *)a2[19];
  v4 = a2[6];
  v5 = &v3[8 * v4];
  v6 = &v3[4 * v4];
  std::vector<unsigned char>::_Ucopy<unsigned char const *>(a1, v6, (__int64)v5, v3);
  v7 = a2[18];
  std::_Move_unchecked<_GUID *,_GUID *>(v5, *(_QWORD *)(v7 + 8), v6);
  *(_QWORD *)(v7 + 8) = a2[21];
  throw;
}
