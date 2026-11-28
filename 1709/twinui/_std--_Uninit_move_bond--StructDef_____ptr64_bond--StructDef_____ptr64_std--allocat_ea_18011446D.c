/*
 * XREFs of _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$7 @ 0x18011446D
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180087B80 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800B74A0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180160E44 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  void *v4; // rdi

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); *(_QWORD *)(a2 + 104) = i )
  {
    std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(i + 200));
    v4 = *(void **)(i + 192);
    if ( v4 )
    {
      bond::TypeDef::~TypeDef(*(bond::TypeDef **)(i + 192));
      operator delete(v4);
      *(_QWORD *)(i + 192) = 0LL;
    }
    bond::Metadata::~Metadata((bond::Metadata *)i);
    i += 224LL;
  }
  throw;
}
