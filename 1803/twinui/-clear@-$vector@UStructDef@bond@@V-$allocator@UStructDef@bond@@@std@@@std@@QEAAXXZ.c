/*
 * XREFs of ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x1803DF32C
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1803DF3C0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::clear(void ***a1)
{
  void **v1; // r14
  void **v3; // rbx
  bond::TypeDef **v4; // rsi
  bond::TypeDef *v5; // rbp

  v1 = a1[1];
  v3 = *a1;
  if ( *a1 != v1 )
  {
    v4 = (bond::TypeDef **)(v3 + 24);
    do
    {
      std::vector<bond::FieldDef>::_Tidy((__int64)(v4 + 1));
      v5 = *v4;
      if ( *v4 )
      {
        bond::TypeDef::~TypeDef(*v4);
        operator delete(v5);
        *v4 = 0LL;
      }
      bond::Metadata::~Metadata(v3);
      v3 += 28;
      v4 += 28;
    }
    while ( v3 != v1 );
    v3 = *a1;
  }
  a1[1] = v3;
}
