/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$83 @ 0x18010A38F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_83(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 128);
  memmove_0(*(void **)(a2 + 136), *(const void **)(a2 + 40), *(_QWORD *)(v3 + 8) - *(_QWORD *)(a2 + 40));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 152);
  throw;
}
