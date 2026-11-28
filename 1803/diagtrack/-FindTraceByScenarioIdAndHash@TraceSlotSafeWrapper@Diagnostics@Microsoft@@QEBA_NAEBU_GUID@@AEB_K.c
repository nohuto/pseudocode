/*
 * XREFs of ?FindTraceByScenarioIdAndHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18013BFE8
 * Callers:
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
char __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::FindTraceByScenarioIdAndHash(
        __int64 *a1,
        int a2,
        int a3,
        std::_Ref_count_base **a4)
{
  __int64 v8; // rcx
  char TraceByScenarioIdAndHash; // r14
  std::_Ref_count_base *v10; // rdi
  std::_Ref_count_base *v11; // rcx
  int v12; // eax
  char v14; // di
  int v15; // eax
  _Mtx_t v16; // [rsp+38h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-28h]
  std::_Ref_count_base *v18[2]; // [rsp+48h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)a1[1]);
  v8 = *a1;
  if ( a4 )
  {
    *(_OWORD *)v18 = 0LL;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 v8,
                                 a2,
                                 a3,
                                 (unsigned int)v18,
                                 0);
    v10 = v18[1];
    if ( v18[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v18[1] + 2);
      v10 = v18[1];
    }
    *a4 = v18[0];
    v11 = a4[1];
    a4[1] = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v17 )
    {
      v12 = _Mtx_unlock(v16);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    return TraceByScenarioIdAndHash;
  }
  else
  {
    v14 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(v8, a2, a3, 0, 0);
    if ( v17 )
    {
      v15 = _Mtx_unlock(v16);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    return v14;
  }
}
