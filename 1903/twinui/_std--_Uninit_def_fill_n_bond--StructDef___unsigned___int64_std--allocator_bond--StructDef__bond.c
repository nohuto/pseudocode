/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800DCA03
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DEF4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  bond::TypeDef *v4; // rsi

  for ( i = *(_QWORD *)(a2 + 88) + 192LL; i - 192 != *(_QWORD *)(a2 + 64); i += 224LL )
  {
    std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(i + 8));
    v4 = *(bond::TypeDef **)i;
    if ( *(_QWORD *)i )
    {
      bond::TypeDef::~TypeDef(*(bond::TypeDef **)i);
      operator delete(v4);
      *(_QWORD *)i = 0LL;
    }
    bond::Metadata::~Metadata((bond::Metadata *)(i - 192));
  }
  throw;
}
