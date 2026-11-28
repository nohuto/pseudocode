/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800406F8 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800407E4 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x180077134 (_std--_Uninit_move_bond--StructDef_____ptr64_bond--StructDef_____ptr64_std--allocator_bond--Stru.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$8 @ 0x1800771B9 (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_1800771B9.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$14 @ 0x1803DF126 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$14.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x1803DF32C (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1803DF3C0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **v3; // r14
  bond::TypeDef **v4; // rsi
  bond::TypeDef *v5; // rbp
  bond::TypeDef *v6; // rbp

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    if ( v1 != v3 )
    {
      v4 = (bond::TypeDef **)(v1 + 26);
      do
      {
        v5 = v4[2];
        if ( v5 )
        {
          bond::TypeDef::~TypeDef(v4[2]);
          operator delete(v5);
          v4[2] = 0LL;
        }
        v6 = *v4;
        if ( *v4 )
        {
          bond::TypeDef::~TypeDef(*v4);
          operator delete(v6);
          *v4 = 0LL;
        }
        bond::Metadata::~Metadata(v1);
        v1 += 30;
        v4 += 30;
      }
      while ( v1 != v3 );
      v1 = *(void ***)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
