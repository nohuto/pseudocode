/*
 * XREFs of ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1801298A4
 * Callers:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180129824 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180224998 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x18012A064 (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned long>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = std::allocator<unsigned long>::allocate();
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 4 * a2;
  a1[2] = result;
  return result;
}
