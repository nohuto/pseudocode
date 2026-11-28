/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$12 @ 0x18008C600
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180252E84 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180253304 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rdi
  void **i; // rsi

  v2 = *(void ***)(a2 + 120);
  for ( i = *(void ***)(a2 + 96); v2 != i; v2 += 28 )
  {
    std::vector<bond::FieldDef>::_Tidy(v2 + 25);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(v2 + 23);
    bond::Metadata::~Metadata(v2);
  }
  throw;
}
