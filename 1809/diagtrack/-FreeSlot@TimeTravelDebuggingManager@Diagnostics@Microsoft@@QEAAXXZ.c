/*
 * XREFs of ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018DA24
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___::_ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___ @ 0x1802333A8 (wil--details--ScopeExitFn__lambda_2adddc3cf21fc02376205c0134540b4a___--_ScopeExitFn__lambda_2add.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180235510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D45C (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018D9A8 (-DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+20h] [rbp-68h] BYREF
  char v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+30h] [rbp-58h]
  GUID v6; // [rsp+38h] [rbp-50h]
  int v7; // [rsp+48h] [rbp-40h]
  _WORD v8[8]; // [rsp+50h] [rbp-38h] BYREF
  __m128i si128; // [rsp+60h] [rbp-28h]

  v5 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v3,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::DisarmTimer((PTP_TIMER *)this);
  Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(this);
  v6 = GUID_NULL;
  v7 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8[0] = 0;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 10) = 0;
  std::wstring::operator=((_OWORD *)this + 3, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v8);
  *((_BYTE *)this + 16) = 0;
  if ( v4 )
  {
    v2 = _Mtx_unlock(v3);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
