/*
 * XREFs of ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801396B4
 * Callers:
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800C0B80 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800C1808 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800C1C7C (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 * Callees:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180054E70 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18005D40C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::CheckNonParseUnderMutex(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  while ( *(_BYTE *)(a1 + 8) )
  {
    ++v4;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    if ( v4 >= 5 )
      return 0;
    Sleep(dword_1802488C0[v4 - 1]);
    std::unique_lock<std::recursive_mutex>::_Validate(a2);
    v5 = _Mtx_lock(*(_Mtx_t *)a2);
    if ( v5 )
      std::_Throw_C_error(v5);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return 1;
}
