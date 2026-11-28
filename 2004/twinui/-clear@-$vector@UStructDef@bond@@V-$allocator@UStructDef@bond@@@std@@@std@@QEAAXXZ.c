/*
 * XREFs of ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x180411978
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180411A0C (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18000DEF4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800189C4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1804113EC (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::clear(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // rdx
  void *v6; // rsi

  v2 = a1[1];
  v4 = *a1;
  if ( *a1 != v2 )
  {
    do
    {
      std::vector<bond::FieldDef>::_Tidy(v4 + 200, a2);
      v6 = *(void **)(v4 + 192);
      if ( v6 )
      {
        bond::TypeDef::~TypeDef(*(bond::TypeDef **)(v4 + 192));
        operator delete(v6);
        *(_QWORD *)(v4 + 192) = 0LL;
      }
      bond::Metadata::~Metadata((void **)v4, v5);
      v4 += 224LL;
    }
    while ( v4 != v2 );
    v4 = *a1;
  }
  a1[1] = v4;
}
