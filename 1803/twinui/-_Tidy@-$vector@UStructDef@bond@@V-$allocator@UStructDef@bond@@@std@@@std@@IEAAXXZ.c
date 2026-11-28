/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800407E4
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18003F360 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x180077114 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **v3; // r14
  bond::TypeDef **v4; // rsi
  bond::TypeDef *v5; // rbp

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    if ( v1 != v3 )
    {
      v4 = (bond::TypeDef **)(v1 + 24);
      do
      {
        std::vector<bond::FieldDef>::_Tidy(v4 + 1);
        v5 = *v4;
        if ( *v4 )
        {
          bond::TypeDef::~TypeDef(*v4);
          operator delete(v5);
          *v4 = 0LL;
        }
        bond::Metadata::~Metadata(v1);
        v1 += 28;
        v4 += 28;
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
