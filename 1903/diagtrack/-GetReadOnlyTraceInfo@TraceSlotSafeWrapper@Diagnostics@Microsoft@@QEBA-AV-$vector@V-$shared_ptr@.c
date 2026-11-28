/*
 * XREFs of ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18018E6E8
 * Callers:
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800D6290 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180190CD0 (-GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$CBUCacheT.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(__int64 a1, _QWORD *a2)
{
  const char *v4; // r9
  int v5; // eax
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    *(struct _Mtx_internal_imp_t **)(a1 + 8));
  try
  {
    Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo(*(_QWORD *)a1, a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v4);
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    if ( v9 )
    {
      v7 = _Mtx_unlock(v8);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    return a2;
  }
  if ( v9 )
  {
    v5 = _Mtx_unlock(v8);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return a2;
}
