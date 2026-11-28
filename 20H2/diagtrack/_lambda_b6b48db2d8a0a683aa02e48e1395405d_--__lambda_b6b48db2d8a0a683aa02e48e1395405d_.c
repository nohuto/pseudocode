/*
 * XREFs of _lambda_b6b48db2d8a0a683aa02e48e1395405d_::__lambda_b6b48db2d8a0a683aa02e48e1395405d_ @ 0x1801BC86C
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e1395405d__void_ @ 0x1801BB064 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C1D28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Delete_this @ 0x1801D01F0 (std--_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_--_Delete_this.c)
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e1395405d__void__::_1_::dtor$0 @ 0x1802BE234 (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$35 @ 0x1802BEB24 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$35.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_b6b48db2d8a0a683aa02e48e1395405d_::__lambda_b6b48db2d8a0a683aa02e48e1395405d_(__int64 a1)
{
  __int64 v2; // rdx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx

  std::wstring::_Tidy_deallocate((char **)(a1 + 88));
  v3 = *(std::_Ref_count_base **)(a1 + 80);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = a1 + 8;
  if ( v4 )
  {
    LOBYTE(v2) = v4 != v5;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v2);
    *(_QWORD *)(v5 + 56) = 0LL;
  }
}
