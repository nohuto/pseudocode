/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$84 @ 0x180108972
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x180067288 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_84(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // r9
  char *v4; // rdi
  char *v5; // rsi
  __int64 v6; // rbx

  v3 = (char *)a2[19];
  v4 = &v3[32 * a2[6]];
  v5 = &v3[16 * a2[6]];
  std::vector<unsigned char>::_Ucopy<unsigned char const *>(2LL * a2[6], v5, (__int64)v4, v3);
  v6 = a2[18];
  std::_Move_unchecked<_GUID *,_GUID *>(v4, *(_QWORD *)(v6 + 8), v5);
  *(_QWORD *)(v6 + 8) = a2[21];
  throw;
}
