/*
 * XREFs of _lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_ @ 0x1800DBDDC
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800DDD14 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800DDD14.c)
 *     std::_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_::_Delete_this @ 0x1800EA020 (std--_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_--_Delete_this.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_(__int64 a1)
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
