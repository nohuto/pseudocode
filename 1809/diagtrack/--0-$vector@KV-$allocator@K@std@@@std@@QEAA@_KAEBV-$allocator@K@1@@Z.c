/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBV?$allocator@K@1@@Z @ 0x1801A3E8C
 * Callers:
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1801A40F4 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015D9D8 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::vector<unsigned long>(__int64 a1, unsigned __int64 a2)
{
  size_t v4; // r8
  __int64 v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned long>::_Buy((_QWORD *)a1, a2) )
  {
    v4 = 4 * a2;
    v5 = 4 * a2 + *(_QWORD *)a1;
    memset_0(*(void **)a1, 0, v4);
    *(_QWORD *)(a1 + 8) = v5;
  }
  return a1;
}
