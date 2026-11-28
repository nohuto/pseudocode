/*
 * XREFs of _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::__lambda_fa3ceccf4084dfe7fba267ddab8b3125_ @ 0x1800D3128
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_ @ 0x1800D0B64 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267dd.c)
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267ddab8b3125__void__::_1_::dtor$0 @ 0x1800D0BC9 (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_fa3ceccf4084dfe7fba267d.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$35 @ 0x1800DA248 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$35.c)
 *     std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Delete_this @ 0x1800E4690 (std--_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_--_Delete_this.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fa3ceccf4084dfe7fba267ddab8b3125_::__lambda_fa3ceccf4084dfe7fba267ddab8b3125_(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx

  v3 = *(std::_Ref_count_base **)(a1 + 80);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = a1 + 8;
  v5 = *(_QWORD *)(v4 + 56);
  if ( v5 )
  {
    LOBYTE(a2) = v5 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
}
