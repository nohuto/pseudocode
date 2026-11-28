/*
 * XREFs of _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$6 @ 0x180086C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014AD4 (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180252DCC (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180253230 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  void **i; // rdi

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 96); i += 28 )
  {
    std::vector<bond::FieldDef>::_Tidy(i + 25);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(i + 23);
    bond::Metadata::~Metadata(i);
  }
  throw;
}
