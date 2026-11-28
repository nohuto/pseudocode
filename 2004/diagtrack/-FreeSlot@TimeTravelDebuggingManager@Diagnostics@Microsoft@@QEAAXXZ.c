/*
 * XREFs of ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217248
 * Callers:
 *     wil::details::lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___::_lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___ @ 0x1802773B0 (wil--details--lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___--_lambda_call__lambda_e96d.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277560 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279170 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180216D50 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802171D4 (-DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-58h] BYREF
  GUID v3; // [rsp+30h] [rbp-48h]
  int v4; // [rsp+40h] [rbp-38h]
  _WORD v5[8]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::DisarmTimer((PTP_TIMER *)this);
  Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(this);
  v3 = GUID_NULL;
  v4 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v5[0] = 0;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 10) = 0;
  std::wstring::operator=((__int64)this + 48, (__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v5);
  *((_BYTE *)this + 16) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
