/*
 * XREFs of ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801113DC
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800DEF54 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010FBA0 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioState(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a1 + 136));
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 616) + 32LL))(*(_QWORD *)(a1 + 616), a2, a3);
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return a2;
}
