/*
 * XREFs of ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x18015C8F0
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$113 @ 0x18005DD90 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_18005DD90.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$115 @ 0x18005DE0A (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_18005DE0A.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$116 @ 0x180153127 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_180153127.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$118 @ 0x1801531B3 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_1801531B3.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<_GUID>::_Umove(__int64 a1, const void *a2, __int64 a3, char *a4)
{
  __int64 v4; // rbx

  v4 = a3 - (_QWORD)a2;
  memmove(a4, a2, a3 - (_QWORD)a2);
  return &a4[v4];
}
