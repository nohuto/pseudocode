/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$4 @ 0x1802AC731
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 112);
  memmove_0(*(void **)(a2 + 120), *(const void **)(a2 + 136), *(_QWORD *)(v3 + 8) - *(_QWORD *)(a2 + 136));
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a2 + 128);
  throw;
}
