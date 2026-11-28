/*
 * XREFs of ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x180067288
 * Callers:
 *     _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$72 @ 0x1800670A8 (_std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Insert_range_enum_gs_ea_1800670A8.c)
 *     _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$84 @ 0x1800EF1A8 (_std--vector_unsigned_long_std--allocator_unsigned_long___--_Insert_range_std--_Tre_ea_1800EF1A8.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$84 @ 0x180108972 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_180108972.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18015F1E8 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x18017A024 (--$_Assign_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0Uforward_iterator_tag@1@@Z @ 0x18017A118 (--$_Assign_range@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x1801C18DC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x1801FDC6C (--$_Assign_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterato.c)
 *     ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x180234B98 (--$_Assign_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 * Callees:
 *     memmove_0 @ 0x18002E187 (memmove_0.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x18004C1D0 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 */

char *__fastcall std::_Move_unchecked<_GUID *,_GUID *>(const void *a1, __int64 a2, void *a3)
{
  char *v4; // rbx
  size_t v5; // rdi
  char v8; // [rsp+38h] [rbp+10h] BYREF
  void *v9; // [rsp+40h] [rbp+18h]

  v9 = a3;
  std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>(&v8);
  v4 = (char *)v9;
  v5 = a2 - (_QWORD)a1;
  memmove_0(v9, a1, v5);
  return &v4[v5];
}
