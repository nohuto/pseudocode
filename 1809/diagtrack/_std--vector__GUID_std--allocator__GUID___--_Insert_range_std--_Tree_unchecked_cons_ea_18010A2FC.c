/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$81 @ 0x18010A2FC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_81(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  char *v4; // rcx
  char *v5; // rsi
  char *v6; // rdi
  __int64 v7; // rbx

  v3 = a2[4];
  v4 = (char *)a2[17];
  v5 = &v4[16 * v3];
  v6 = &v4[32 * v3];
  memmove_0(v4, v5, 16 * v3);
  v7 = a2[16];
  memmove_0(v5, v6, *(_QWORD *)(v7 + 8) - (_QWORD)v6);
  *(_QWORD *)(v7 + 8) = a2[19];
  throw;
}
