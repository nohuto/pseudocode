/*
 * XREFs of ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801877F8
 * Callers:
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800E2AC0 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18018778C (--$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@$$CBUCacheT.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180189F50 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(__int64 a1, _QWORD *a2)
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
    Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(*(_QWORD *)a1, a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v4);
    std::make_shared<Microsoft::Diagnostics::CacheTraceInfo const,>(a2);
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
