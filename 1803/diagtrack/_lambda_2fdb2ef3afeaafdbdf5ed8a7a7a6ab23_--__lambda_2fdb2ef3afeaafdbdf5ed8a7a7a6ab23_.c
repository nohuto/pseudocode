/*
 * XREFs of _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_ @ 0x1800B7018
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800B8C10 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800B8C10.c)
 *     std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Delete_this @ 0x1800C2530 (std--_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_--_Delete_this.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
