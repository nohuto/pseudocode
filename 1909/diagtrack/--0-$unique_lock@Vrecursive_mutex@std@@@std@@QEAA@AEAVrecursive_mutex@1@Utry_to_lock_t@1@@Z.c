/*
 * XREFs of ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x180109A18
 * Callers:
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180118108 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggingActionTracking@23@@Z @ 0x180194630 (-TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggi.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2)
{
  int v3; // eax
  char v4; // bl

  *(_QWORD *)a1 = a2;
  v3 = _Mtx_trylock(a2);
  v4 = 0;
  if ( v3 )
  {
    if ( v3 != 3 )
      std::_Throw_C_error(v3);
  }
  else
  {
    v4 = 1;
  }
  *(_BYTE *)(a1 + 8) = v4;
  return a1;
}
