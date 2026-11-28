/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$86 @ 0x1800EF22B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_86(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 144);
  std::vector<unsigned char>::_Ucopy<unsigned char const *>(
    a1,
    *(void **)(a2 + 56),
    *(_QWORD *)(v3 + 8),
    *(void **)(a2 + 152));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 168);
  throw;
}
