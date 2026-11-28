/*
 * XREFs of _lambda_be0cbaf371c156dfb9dae77e9117b4c8_::__lambda_be0cbaf371c156dfb9dae77e9117b4c8_ @ 0x1800CBBD4
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800CF538 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800CF538.c)
 *     std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Delete_this @ 0x1800DD110 (std--_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_--_Dele.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_be0cbaf371c156dfb9dae77e9117b4c8_::__lambda_be0cbaf371c156dfb9dae77e9117b4c8_(__int64 a1)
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
