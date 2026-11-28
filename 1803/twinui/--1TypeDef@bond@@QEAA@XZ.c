/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x180097300
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18003F360 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800406F8 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800407E4 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x180077134 (_std--_Uninit_move_bond--StructDef_____ptr64_bond--StructDef_____ptr64_std--allocator_bond--Stru.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$8 @ 0x1800771B9 (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_1800771B9.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180097358 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     _std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch$10 @ 0x1803DEAE0 (_std--_Uninit_copy_bond--FieldDef_____ptr64_bond--FieldDef_____ptr64_std--allocator_ea_1803DEAE0.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1803DEE60 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803DEEB0 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x1803DF284 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x1803DF32C (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1803DF3C0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  void *v1; // rdi
  void *v3; // rdi

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 4));
    operator delete(v1);
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 2));
    operator delete(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
}
