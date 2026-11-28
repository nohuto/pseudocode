/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$3 @ 0x180258ADD
 * Callers:
 *     <none>
 * Callees:
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x1802194E8 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 64); i += 224LL )
    std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(a1, i);
  throw;
}
