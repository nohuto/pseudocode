/*
 * XREFs of ?FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x18013EB5C
 * Callers:
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014FB54 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlot::FindFirstTraceHashByScenarioId(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2)
{
  __int64 v3; // rbx
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                          (_DWORD)this,
                          (unsigned int)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                          (unsigned int)&v5,
                          (unsigned int)&v4,
                          0) )
  {
    v3 = *(_QWORD *)(v4 + 32);
    if ( *((_QWORD *)&v4 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v4 + 1));
    return v3;
  }
  else
  {
    if ( *((_QWORD *)&v4 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v4 + 1));
    return 0LL;
  }
}
