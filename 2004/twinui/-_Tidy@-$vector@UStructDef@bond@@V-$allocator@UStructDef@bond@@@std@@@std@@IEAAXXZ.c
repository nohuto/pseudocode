/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800111DC
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18000DEA0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x1800DA30A (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18000DEF4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800189C4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1804113EC (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Tidy(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdx
  void *v5; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy(v1 + 200);
        v5 = *(void **)(v1 + 192);
        if ( v5 )
        {
          bond::TypeDef::~TypeDef(*(bond::TypeDef **)(v1 + 192));
          operator delete(v5);
          *(_QWORD *)(v1 + 192) = 0LL;
        }
        bond::Metadata::~Metadata((void **)v1, v4);
        v1 += 224LL;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    operator delete((void *)v1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
