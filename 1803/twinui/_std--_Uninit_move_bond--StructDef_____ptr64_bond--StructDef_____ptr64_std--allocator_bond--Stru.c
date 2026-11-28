/*
 * XREFs of _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x180077134
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180024BB4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180043954 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180097300 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::TypeDef **i; // rbx
  bond::TypeDef *v4; // rsi

  for ( i = (bond::TypeDef **)(*(_QWORD *)(a2 + 88) + 192LL); i - 24 != *(bond::TypeDef ***)(a2 + 80); i += 28 )
  {
    std::vector<bond::FieldDef>::_Tidy((__int64)(i + 1));
    v4 = *i;
    if ( *i )
    {
      bond::TypeDef::~TypeDef(*i);
      operator delete(v4);
      *i = 0LL;
    }
    bond::Metadata::~Metadata((void **)i - 24);
  }
  throw;
}
