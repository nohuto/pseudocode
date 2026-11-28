/*
 * XREFs of ?_Umove_if_noexcept@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEAW4byte@gsl@@00@Z @ 0x1800651F4
 * Callers:
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18005D07C (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x180093528 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801211F0 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180126F5C (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x180023B47 (memmove_0.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x180041E00 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Umove_if_noexcept(__int64 a1, void *a2, __int64 a3, void *a4)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Src; // [rsp+38h] [rbp+10h]
  void *v8; // [rsp+40h] [rbp+18h]

  v6 = a1;
  Src = a2;
  v8 = a4;
  std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>(&v6);
  return memmove_0(v8, Src, a3 - (_QWORD)Src);
}
