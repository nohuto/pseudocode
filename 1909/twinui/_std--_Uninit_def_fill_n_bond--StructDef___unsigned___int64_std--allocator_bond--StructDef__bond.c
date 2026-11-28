/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800DE998
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006880 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DBE4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180445B10 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::TypeDef **i; // rbx
  __int64 v4; // rdx
  bond::TypeDef *v5; // rsi

  for ( i = (bond::TypeDef **)(*(_QWORD *)(a2 + 88) + 192LL); i - 24 != *(bond::TypeDef ***)(a2 + 64); i += 28 )
  {
    std::vector<bond::FieldDef>::_Tidy((__int64)(i + 1), a2);
    v5 = *i;
    if ( *i )
    {
      bond::TypeDef::~TypeDef(*i);
      operator delete(v5);
      *i = 0LL;
    }
    bond::Metadata::~Metadata((void **)i - 24, v4);
  }
  throw;
}
