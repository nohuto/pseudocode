/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBV?$allocator@K@1@@Z @ 0x180151C5C
 * Callers:
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180151DF0 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x180152290 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::vector<unsigned long>(__int64 a1, __int64 a2)
{
  size_t v4; // r8
  __int64 v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned long>::_Buy(a1, a2) )
  {
    try
    {
      v4 = 4 * a2;
      v5 = 4 * a2 + *(_QWORD *)a1;
      memset_0(*(void **)a1, 0, v4);
      *(_QWORD *)(a1 + 8) = v5;
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
