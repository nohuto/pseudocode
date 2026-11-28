/*
 * XREFs of ?TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggingActionTracking@23@@Z @ 0x18018DE4C
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x18010B3D0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TryConsumeSlot(__int64 a1, int a2, __int64 a3)
{
  char v6; // di
  int v7; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (struct _Mtx_internal_imp_t *)(a1 + 80));
  if ( !v10 || *(_BYTE *)(a1 + 16) )
  {
    v6 = 0;
  }
  else
  {
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(1000 * a2));
    SetThreadpoolTimer(*(PTP_TIMER *)a1, &pftDueTime, 0, 0);
    v6 = 1;
    *(_BYTE *)(a1 + 16) = 1;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(a3 + 16);
    std::wstring::operator=((char *)(a1 + 48), (unsigned __int64 *)(a3 + 24));
  }
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return v6;
}
